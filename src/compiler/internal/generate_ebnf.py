#!/usr/bin/env python3
"""Generate grammar.ebnf from a Bison-generated grammar.xml.

Usage:
    generate_ebnf.py <grammar.xml> <grammar.ebnf>

The grammar.xml is produced by CMake via:
    bison --xml=grammar.xml -o grammar_xml_dummy.cc grammar.y

This script uses xml.etree.ElementTree.iterparse() to stream the XML
without loading the entire document into memory.
"""
import sys
import os
import xml.etree.ElementTree as ET


def to_camel_case(name: str) -> str:
    if name.startswith("L_"):
        parts = name[2:].split("_")
        return "L" + "".join(p.capitalize() for p in parts)
    if "_" in name:
        parts = name.split("_")
        return parts[0] + "".join(p.capitalize() for p in parts[1:])
    return name


def is_internal(name: str) -> bool:
    """Return True for Bison-internal symbols that should not appear in EBNF."""
    return name.startswith("$") or "@" in name


def stream_rules(xml_path: str):
    """Yield (lhs, [rhs_symbols]) from grammar.xml using iterparse (streaming)."""
    lhs = None
    rhs = []
    inside_rule = False
    inside_rhs = False

    for event, elem in ET.iterparse(xml_path, events=("start", "end")):
        tag = elem.tag

        if event == "start":
            if tag == "rule":
                lhs = None
                rhs = []
                inside_rule = True
                inside_rhs = False
            elif tag == "rhs" and inside_rule:
                inside_rhs = True

        elif event == "end":
            if tag == "lhs" and inside_rule:
                lhs = elem.text or ""
            elif tag == "symbol" and inside_rhs:
                sym = (elem.text or "").strip()
                if sym and not is_internal(sym):
                    rhs.append(sym)
            elif tag == "empty" and inside_rhs:
                pass  # empty alternative — rhs stays []
            elif tag == "rhs":
                inside_rhs = False
            elif tag == "rule":
                if lhs and not is_internal(lhs):
                    yield lhs, rhs
                inside_rule = False
                # Free the element from memory immediately
                elem.clear()


def build_ebnf(xml_path: str) -> str:
    """Stream grammar.xml and produce an ISO/IEC 14977 EBNF string."""
    # Collect: {lhs: [alternative, ...]} preserving insertion order
    rules: dict[str, list[list[str]]] = {}

    for lhs, rhs in stream_rules(xml_path):
        if lhs not in rules:
            rules[lhs] = []
        rules[lhs].append(rhs)

    lines = [
        "(* ============================================================================",
        "   LPC Grammar Specification (ISO/IEC 14977 EBNF)",
        "   Automatically generated from grammar.y. Do not edit directly.",
        "   ============================================================================ *)",
        "",
    ]

    for lhs, alternatives in rules.items():
        ebnf_lhs = to_camel_case(lhs)
        formatted_alts = []
        for alt in alternatives:
            if not alt:
                formatted_alts.append('""')
            else:
                parts = []
                for sym in alt:
                    if sym.startswith("'") and sym.endswith("'"):
                        parts.append(f'"{sym[1:-1]}"')
                    else:
                        parts.append(to_camel_case(sym))
                formatted_alts.append(", ".join(parts))

        if len(formatted_alts) == 1:
            lines.append(f"{ebnf_lhs} = {formatted_alts[0]} ;")
        else:
            prefix = f"{ebnf_lhs} = "
            indent = " " * len(prefix)
            for i, alt in enumerate(formatted_alts):
                if i == 0:
                    lines.append(f"{prefix}{alt}")
                else:
                    lines.append(f"{indent}| {alt}")
            lines[-1] += " ;"

        lines.append("")

    return "\n".join(lines)


def main():
    if len(sys.argv) != 3:
        print(f"Usage: {sys.argv[0]} <grammar.xml> <grammar.ebnf>", file=sys.stderr)
        sys.exit(1)

    xml_path  = sys.argv[1]
    ebnf_path = sys.argv[2]

    if not os.path.isfile(xml_path):
        print(f"ERROR: XML file not found: {xml_path}", file=sys.stderr)
        sys.exit(1)

    print(f"Streaming {xml_path} ...")
    ebnf_content = build_ebnf(xml_path)

    # Optional validation guard
    try:
        import parse_ebnf.parsing
        parse_ebnf.parsing.parse_string(ebnf_content)
        print("SUCCESS: Generated EBNF is 100% valid (ISO/IEC 14977).")
    except ImportError:
        print("WARNING: 'parse-ebnf' not installed — skipping validation.")
    except Exception as exc:
        print(f"EBNF SYNTAX ERROR: {exc}", file=sys.stderr)
        sys.exit(1)

    print(f"Writing {ebnf_path} ...")
    with open(ebnf_path, "w") as f:
        f.write(ebnf_content)

    print("Done.")


if __name__ == "__main__":
    main()
