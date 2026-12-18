#!/usr/bin/env python3
"""Read-only documentation checks for README files and Markdown links.

Checks:
  - README.md / README.zh-CN.md "Files" tables: every listed byte count equals the
    actual file size (for directory rows ending in '/', the sum of all files);
  - every local relative Markdown link in tracked *.md files points to an existing
    path (fenced code, inline code, http(s)/mailto/anchor links are skipped);
  - README EN/ZH documentation-index sections link the same set of paired docs
    (the .zh-CN.md suffix is normalized to the English base name);
  - every *.zh-CN.md file has its English base file.

Static checks only; no runtime verification. It never writes files.
Exit code 0 when fail == 0, 1 otherwise.
"""

from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path
from urllib.parse import unquote

DEFAULT_ROOT = Path(__file__).resolve().parent.parent
TABLE_HEADINGS = {"README.md": "## Files", "README.zh-CN.md": "## 文件说明"}
INDEX_HEADINGS = {
    "README.md": ("## Documentation index", "## External reference (not verified)"),
    "README.zh-CN.md": ("## 文档索引", "## 外部参考（未验证）"),
}
TABLE_ROW_RE = re.compile(r"^\|\s*`([^`]+)`\s*\|\s*([\d,]+)\s*\|")
LINK_RE = re.compile(r"!?\[[^\]]*\]\(([^)]+)\)")
INLINE_CODE_RE = re.compile(r"`[^`]*`")
SKIP_PREFIXES = ("http://", "https://", "mailto:", "tel:", "file:", "data:")


class Recorder:
    def __init__(self) -> None:
        self.checked = 0
        self.ok = 0
        self.fail = 0
        self.problems: list[tuple[str, str]] = []

    def check(self, cond: bool, category: str, detail: str) -> bool:
        self.checked += 1
        if cond:
            self.ok += 1
            return True
        self.fail += 1
        self.problems.append((category, detail))
        return False

    def report(self, summary: list[str], max_lines: int = 100) -> int:
        print(f"checked={self.checked} ok={self.ok} fail={self.fail}")
        for line in summary:
            print(line)
        for category, detail in self.problems[:max_lines]:
            print(f"FAIL [{category}] {detail}")
        if len(self.problems) > max_lines:
            print(f"... {len(self.problems) - max_lines} more FAIL lines")
        return 1 if self.fail else 0


def iter_markdown(line: str):
    """Yield link targets from one Markdown line (inline code removed)."""
    stripped = INLINE_CODE_RE.sub(" ", line)
    for match in LINK_RE.finditer(stripped):
        raw = match.group(1).strip()
        if raw.startswith("<") and ">" in raw:
            raw = raw[1 : raw.index(">")]
        else:
            raw = raw.split()[0] if raw.split() else ""
        yield raw


def iter_lines_outside_fences(lines: list[str]):
    in_fence = False
    for lineno, line in enumerate(lines):
        stripped = line.strip()
        if stripped.startswith("```") or stripped.startswith("~~~"):
            in_fence = not in_fence
            continue
        if not in_fence:
            yield lineno, line


def check_readme_tables(root: Path, rec: Recorder) -> int:
    rows_checked = 0
    for filename, heading in TABLE_HEADINGS.items():
        path = root / filename
        if not rec.check(path.is_file(), "readme_table", f"missing {filename}"):
            continue
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        inside = False
        found = False
        for line in lines:
            if line.strip() == heading:
                inside = True
                found = True
                continue
            if inside and line.startswith("## "):
                break
            if not inside:
                continue
            m = TABLE_ROW_RE.match(line)
            if not m:
                continue
            rel = m.group(1)
            expected = int(m.group(2).replace(",", ""))
            target = root / rel.rstrip("/")
            if target.is_dir():
                actual = sum(f.stat().st_size for f in target.rglob("*") if f.is_file())
            elif target.is_file():
                actual = target.stat().st_size
            else:
                rec.check(False, "readme_table", f"{filename}: missing path {rel}")
                rows_checked += 1
                continue
            rec.check(actual == expected, "readme_table",
                      f"{filename}: {rel} table={expected} actual={actual}")
            rows_checked += 1
        rec.check(found, "readme_table", f"{filename}: heading {heading!r} not found")
    return rows_checked


def check_local_links(root: Path, rec: Recorder) -> int:
    links_checked = 0
    for path in sorted(root.rglob("*.md")):
        rel_parts = path.relative_to(root).parts
        if ".git" in rel_parts or "_archive" in rel_parts:
            continue
        text = path.read_text(encoding="utf-8", errors="replace")
        for lineno, line in iter_lines_outside_fences(text.splitlines()):
            for raw in iter_markdown(line):
                if not raw or raw.startswith("#") or raw.lower().startswith(SKIP_PREFIXES):
                    continue
                target = raw.split("#", 1)[0]
                if not target:
                    continue
                if target.startswith("<") and target.endswith(">"):
                    target = target[1:-1]
                if re.match(r"^[A-Za-z]:[\\/]", target):
                    candidate = Path(target)
                else:
                    candidate = (path.parent / unquote(target)).resolve()
                links_checked += 1
                rec.check(candidate.exists(), "markdown_link",
                          f"{path.relative_to(root).as_posix()}:{lineno + 1} -> {raw}")
    return links_checked


def extract_index_links(path: Path) -> set[str]:
    headings = set(INDEX_HEADINGS[path.name])
    lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
    inside = False
    keys: set[str] = set()
    for _, line in iter_lines_outside_fences(lines):
        stripped = line.strip()
        if stripped in headings:
            inside = True
            continue
        if inside and stripped.startswith("## "):
            inside = False
            continue
        if not inside:
            continue
        for raw in iter_markdown(line):
            if not raw or raw.startswith("#") or raw.lower().startswith(SKIP_PREFIXES):
                continue
            target = raw.split("#", 1)[0]
            if not target:
                continue
            if target.endswith(".zh-CN.md"):
                target = target[: -len(".zh-CN.md")] + ".md"
            keys.add(target)
    return keys


def check_index_symmetry(root: Path, rec: Recorder) -> int:
    en_path = root / "README.md"
    zh_path = root / "README.zh-CN.md"
    if not (en_path.is_file() and zh_path.is_file()):
        rec.check(False, "index_symmetry", "README.md or README.zh-CN.md missing")
        return 0
    en_set = extract_index_links(en_path)
    zh_set = extract_index_links(zh_path)
    rec.check(bool(en_set), "index_symmetry", "README.md documentation index has no links")
    rec.check(bool(zh_set), "index_symmetry", "README.zh-CN.md documentation index has no links")
    rec.check(en_set == zh_set, "index_symmetry",
              f"EN-only={sorted(en_set - zh_set)} ZH-only={sorted(zh_set - en_set)}")
    for target in sorted(en_set | zh_set):
        candidate = root / target
        rec.check(candidate.is_file(), "index_symmetry", f"indexed doc missing: {target}")
    return len(en_set | zh_set)


def check_bilingual_pairs(root: Path, rec: Recorder) -> int:
    count = 0
    for path in sorted(root.rglob("*.zh-CN.md")):
        rel_parts = path.relative_to(root).parts
        if ".git" in rel_parts or "_archive" in rel_parts:
            continue
        base = path.with_name(path.name[: -len(".zh-CN.md")] + ".md")
        count += 1
        rec.check(base.is_file(), "bilingual_pair", f"{path.relative_to(root).as_posix()} has no {base.name}")
    return count


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--sdk", default=None, help="repository root (default: parent of tools/)")
    args = parser.parse_args()
    root = Path(args.sdk).resolve() if args.sdk else DEFAULT_ROOT

    rec = Recorder()
    rows = check_readme_tables(root, rec)
    links = check_local_links(root, rec)
    index_items = check_index_symmetry(root, rec)
    pairs = check_bilingual_pairs(root, rec)
    summary = [
        f"readme_table_rows={rows} markdown_links={links} index_items={index_items} bilingual_pairs={pairs}",
    ]
    return rec.report(summary)


if __name__ == "__main__":
    raise SystemExit(main())
