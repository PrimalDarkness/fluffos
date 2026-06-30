#include "base/std.h"

#include "compiler/internal/lexer_utils.h"
#include "compiler/internal/lex.h"
#include "vm/vm.h"
#include "options.autogen.h"
#include "compiler.h"
#include "base/internal/file.h"
#include <sstream>
#include <fcntl.h>
#include <unistd.h>

#ifdef _WIN32
#include <io.h>
#endif

extern const char *check_valid_path(const char *, object_t *, const char *const, int);

namespace {

// Predefines registry
std::unordered_map<std::string, PredefMacro> predefines;

std::vector<std::string> inc_list;
std::vector<std::string> inc_path;

std::string merge(std::string_view name) {
    if (name.empty()) return "";
    
    std::string dest;
    if (name[0] == '/') {
        // Absolute path from mudlib root
        dest = "";
    } else {
        // Start with current_file's directory
        dest = current_file ? current_file : "";
        size_t last_slash = dest.rfind('/');
        if (last_slash != std::string::npos) {
            dest = dest.substr(0, last_slash);
        } else {
            dest = "";
        }
    }

    // Now process components of name
    size_t pos = 0;
    while (pos < name.size()) {
        // Skip any leading slashes in the remaining part of name
        while (pos < name.size() && name[pos] == '/') {
            pos++;
            dest.clear(); // An absolute component clears the destination
        }
        if (pos >= name.size()) break;

        size_t next_slash = name.find('/', pos);
        std::string_view component = (next_slash == std::string_view::npos) 
            ? name.substr(pos) 
            : name.substr(pos, next_slash - pos);

        if (component == "..") {
            if (!dest.empty()) {
                size_t last_slash = dest.rfind('/');
                if (last_slash != std::string::npos) {
                    dest = dest.substr(0, last_slash);
                } else {
                    dest.clear();
                }
            }
        } else if (component == "." || component.empty()) {
            // Do nothing
        } else {
            if (!dest.empty()) {
                dest += '/';
            }
            dest += component;
        }

        if (next_slash == std::string_view::npos) break;
        pos = next_slash + 1;
    }
    return dest;
}

} // namespace

// ---------------------------------------------------------------------------
// Predefines Implementation
// ---------------------------------------------------------------------------

void add_predefine(std::string_view name, int nargs, std::string_view exps) {
    PredefMacro m;
    m.is_function_like = (nargs >= 0);
    m.nargs = nargs;
    m.body = exps;
    predefines[std::string(name)] = std::move(m);
}

void add_quoted_predefine(std::string_view def, std::string_view val) {
    std::string quoted;
    quoted.reserve(val.size() + 2);
    quoted += '"';
    quoted += val;
    quoted += '"';
    add_predefine(def, -1, quoted);
}

const std::unordered_map<std::string, PredefMacro>& get_predefines() {
    return predefines;
}

void add_predefines() {
    int i;
    lpc_predef_t *tmpf;

    add_predefine("MUDOS", -1, "");
    add_predefine("FLUFFOS", -1, "");

#define _STR_HELPER(x) #x
#define _STR(x) _STR_HELPER(x)

#ifdef PACKAGE_DB
    add_predefine("__PACKAGE_DB__", -1, "");
#endif
#ifdef USE_MYSQL
    add_predefine("__USE_MYSQL__", -1, _STR(USE_MYSQL));
#endif
#ifdef USE_POSTGRES
    add_predefine("__USE_POSTGRES__", -1, _STR(USE_POSTGRES));
#endif
#ifdef USE_SQLITE3
    add_predefine("__USE_SQLITE3__", -1, _STR(USE_SQLITE3));
#endif
#ifdef DEFAULT_DB
    add_predefine("__DEFAULT_DB__", -1, _STR(DEFAULT_DB));
#endif

    add_predefine("__GET_CHAR_IS_BUFFERED__", -1, "");
    add_predefine("__DSLIB__", -1, "");
#ifdef PACKAGE_DWLIB
    add_predefine("__DWLIB__", -1, "");
#endif

    // Adding version
    add_quoted_predefine("__VERSION__", PROJECT_VERSION);

    add_predefine("__PORT__", -1, std::to_string(external_port[0].port).c_str());
    for (i = 0; i < static_cast<int>(sizeof(option_defs) / sizeof(const char *)); i += 2) {
        add_predefine(option_defs[i], -1, option_defs[i + 1]);
    }
    add_quoted_predefine("__ARCH__", ARCH);
    add_quoted_predefine("__COMPILER__", COMPILER);
    add_quoted_predefine("__CXXFLAGS__", CXXFLAGS);

    /* Backwards Compat */
    add_quoted_predefine("MUD_NAME", CONFIG_STR(__MUD_NAME__));
#ifdef F_ED
    add_predefine("HAS_ED", -1, "");
#endif
#ifdef F_PRINTF
    add_predefine("HAS_PRINTF", -1, "");
#endif
#if (defined(RUSAGE) || defined(GET_PROCESS_STATS) || defined(TIMES))
    add_predefine("HAS_RUSAGE", -1, "");
#endif
    add_predefine("HAS_DEBUG_LEVEL", -1, "");
#ifdef DEBUG
    add_predefine("__DEBUG__", -1, "");
#endif
    for (tmpf = lpc_predefs; tmpf; tmpf = tmpf->next) {
        std::string_view flag = tmpf->flag;
        size_t eq = flag.find('=');
        if (eq == std::string_view::npos) {
            add_predefine(flag, -1, "");
        } else {
            add_predefine(flag.substr(0, eq), -1, flag.substr(eq + 1));
        }
    }
    add_predefine("SIZEOFINT", -1, std::to_string(sizeof(LPC_INT)));
    add_predefine("MAX_INT", -1, std::to_string(LPC_INT_MAX));
    add_predefine("MIN_INT", -1, std::to_string(LPC_INT_MIN));

    {
        // %f of DBL_MAX produces 309+ characters; use a dynamically sized buffer.
        int needed = std::snprintf(nullptr, 0, "%" LPC_FLOAT_FMTSTR_P, LPC_FLOAT_MAX);
        std::string max_float(needed + 1, '\0');
        std::snprintf(max_float.data(), max_float.size(), "%" LPC_FLOAT_FMTSTR_P, LPC_FLOAT_MAX);
        max_float.resize(needed);
        add_predefine("MAX_FLOAT", -1, max_float);

        needed = std::snprintf(nullptr, 0, "%" LPC_FLOAT_FMTSTR_P, LPC_FLOAT_MIN);
        std::string min_float(needed + 1, '\0');
        std::snprintf(min_float.data(), min_float.size(), "%" LPC_FLOAT_FMTSTR_P, LPC_FLOAT_MIN);
        min_float.resize(needed);
        add_predefine("MIN_FLOAT", -1, min_float);
    }

    // Following compile time configs are now always true
    add_predefine("__CACHE_STATS__", -1, "");
    add_predefine("__STRING_STATS__", -1, "");
    add_predefine("__CLASS_STATS__", -1, "");
    add_predefine("__ARRAY_STATS__", -1, "");
    add_predefine("__CALLOUT_HANDLES__", -1, "");
    add_predefine("__ARGUMENTS_IN_TRACEBACK__", -1, "");
    add_predefine("__LOCALS_IN_TRACEBACK__", -1, "");
    add_predefine("__DEBUG_MACRO__", -1, "");

    // Following compile time configs has been changed into runtime configs.
    if (CONFIG_INT(__RC_SANE_EXPLODE_STRING__)) {
        add_predefine("__SANE_EXPLODE_STRING__", -1, "");
    }
    if (CONFIG_INT(__RC_REVERSIBLE_EXPLODE_STRING__)) {
        add_predefine("__REVERSIBLE_EXPLODE_STRING__", -1, "");
    }
    if (CONFIG_INT(__RC_SANE_SORTING__)) {
        add_predefine("__SANE_SORTING__", -1, "");
    }
    if (CONFIG_INT(__RC_WOMBLES__)) {
        add_predefine("__WOMBLES__", -1, "");
    }
    if (CONFIG_INT(__RC_CALL_OTHER_TYPE_CHECK__)) {
        add_predefine("__CALL_OTHER_TYPE_CHECK__", -1, "");
    }
    if (CONFIG_INT(__RC_CALL_OTHER_WARN__)) {
        add_predefine("__CALL_OTHER_WARN__", -1, "");
    }
    if (CONFIG_INT(__RC_MUDLIB_ERROR_HANDLER__)) {
        add_predefine("__MUDLIB_ERROR_HANDLER__", -1, "");
    }
    if (CONFIG_INT(__RC_NO_RESETS__)) {
        add_predefine("__NO_RESETS__", -1, "");
    }
    if (CONFIG_INT(__RC_LAZY_RESETS__)) {
        add_predefine("__LAZY_RESETS__", -1, "");
    }
    if (CONFIG_INT(__RC_RANDOMIZED_RESETS__)) {
        add_predefine("__RANDOMIZED_RESETS__", -1, "");
    }
    if (CONFIG_INT(__RC_THIS_PLAYER_IN_CALL_OUT__)) {
        add_predefine("__THIS_PLAYER_IN_CALL_OUT__", -1, "");
    }
    if (CONFIG_INT(__RC_TRACE__)) {
        add_predefine("__TRACE__", -1, "");
    }
    if (CONFIG_INT(__RC_TRACE_CODE__)) {
        add_predefine("__TRACE_CODE__", -1, "");
    }
    if (CONFIG_INT(__RC_INTERACTIVE_CATCH_TELL__)) {
        add_predefine("__INTERACTIVE_CATCH_TELL__", -1, "");
    }
    if (CONFIG_INT(__RC_RECEIVE_SNOOP__)) {
        add_predefine("__RECEIVE_SNOOP__", -1, "");
    }
    if (CONFIG_INT(__RC_SNOOP_SHADOWED__)) {
        add_predefine("__SNOOP_SHADOWED__", -1, "");
    }
    if (CONFIG_INT(__RC_REVERSE_DEFER__)) {
        add_predefine("__REVERSE_DEFER__", -1, "");
    }
    if (CONFIG_INT(__RC_HAS_CONSOLE__)) {
        add_predefine("__HAS_CONSOLE__", -1, "");
    }
    if (CONFIG_INT(__RC_NONINTERACTIVE_STDERR_WRITE__)) {
        add_predefine("__NONINTERACTIVE_STDERR_WRITE__", -1, "");
    }
    if (CONFIG_INT(__RC_TRAP_CRASHES__)) {
        add_predefine("__TRAP_CRASHES__", -1, "");
    }
    if (CONFIG_INT(__RC_OLD_TYPE_BEHAVIOR__)) {
        add_predefine("__OLD_TYPE_BEHAVIOR__", -1, "");
    }
    if (CONFIG_INT(__RC_OLD_RANGE_BEHAVIOR__)) {
        add_predefine("__OLD_RANGE_BEHAVIOR__", -1, "");
    }
    if (CONFIG_INT(__RC_WARN_OLD_RANGE_BEHAVIOR__)) {
        add_predefine("__WARN_OLD_RANGE_BEHAVIOR__", -1, "");
    }
    if (CONFIG_INT(__RC_SUPPRESS_ARGUMENT_WARNINGS__)) {
        add_predefine("__SUPPRESS_ARGUMENT_WARNINGS__", -1, "");
    }
}



void print_all_predefines() {
    std::vector<std::string> results;
    for (const auto& pair : predefines) {
        results.push_back(pair.first);
    }
    std::sort(results.begin(), results.end());
    for (const auto& name : results) {
        debug_message("#define %s %s\n", name.c_str(), predefines[name].body.c_str());
    }
}

#ifdef DEBUGMALLOC_EXTENSIONS
void mark_all_defines() {
    // No-op: include paths are stored in std::vector<std::string> and managed automatically
}
#endif

void set_inc_list(const char *list) {
    inc_list.clear();
    std::istringstream ss(list);
    for (std::string path; std::getline(ss, path, ':'); ) {
        if (path.empty()) continue;
        if (path[0] == '/') path.erase(path.begin());
        if (!legal_path(path.c_str())) {
            debug_message("'include dirs' must give paths without any '..'\n");
            exit(-1);
        }
        inc_list.push_back(std::move(path));
    }
    inc_path = inc_list;
}

void init_include_path() {
    push_malloced_string(add_slash(current_file));
    svalue_t *ret = safe_apply_master_ob(APPLY_GET_INCLUDE_PATH, 1);

    if (!ret || ret == reinterpret_cast<svalue_t *>(-1)) {
        return;
    }
    if (ret->type != T_ARRAY) {
        debug_message("'master::get_include_path' must return 'string *'\n");
        return;
    }
    array_t *arr = ret->u.arr;
    if (!arr->size) {
        debug_message("got empty include path for 'master::get_include_path(%s)'\n", current_file);
        return;
    }

    std::vector<std::string> path;
    path.reserve(arr->size);
    for (int i = 0; i < arr->size; i++) {
        if (arr->item[i].type != T_STRING) {
            debug_message("'master::get_include_path(%s)' must return 'string *'\n", current_file);
            return;
        }
        const char *elem = arr->item[i].u.string;
        if (!strcmp(elem, ":DEFAULT:")) {
            path.insert(path.end(), inc_list.begin(), inc_list.end());
            continue;
        }
        const char *check = (elem[0] == '/') ? &elem[1] : elem;
        if (!legal_path(check)) {
            debug_message(
                "'master::get_include_path(%s)' returns invalid value '%s', must give paths without "
                "any '..'\n",
                current_file, elem);
            return;
        }
        path.emplace_back(elem);
    }
    inc_path = std::move(path);
}

void deinit_include_path() {
    inc_path = inc_list;
}

std::pair<int, std::string> inc_open(std::string_view name, bool check_local) {
    std::string buf;

    if (check_local) {
        buf = merge(name);
        const char *tmp = check_valid_path(buf.c_str(), master_ob, "include", 0);
        if (tmp) {
            int fd = open(tmp, O_RDONLY);
            if (fd != -1) {
#ifdef _WIN32
                _setmode(fd, _O_BINARY);
#endif
                return {fd, buf};
            }
        }
    }

    for (size_t p = name.find('.'); p != std::string_view::npos; p = name.find('.', p + 1)) {
        if (p + 1 < name.size() && name[p + 1] == '.') {
            return {-1, ""};
        }
    }
    for (const auto &path : inc_path) {
        buf.clear();
        buf.append(path);
        buf += '/';
        buf.append(name);
        const char *tmp = check_valid_path(buf.c_str(), master_ob, "include", 0);
        if (tmp) {
            int fd = open(tmp, O_RDONLY);
            if (fd != -1) {
#ifdef _WIN32
                _setmode(fd, _O_BINARY);
#endif
                return {fd, buf};
            }
        }
    }
    return {-1, ""};
}



