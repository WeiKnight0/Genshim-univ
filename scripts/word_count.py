#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
word_count.py —— 统计每个 md 文件的行数 / 字数

用法：
    python scripts/word_count.py
"""

from __future__ import annotations

import os
import sys
from typing import Dict, List, Tuple


def count_file(path: str) -> Tuple[int, int]:
    """返回 (行数, 中文字符数)。"""
    try:
        with open(path, "r", encoding="utf-8") as f:
            text = f.read()
    except UnicodeDecodeError:
        with open(path, "r", encoding="gbk", errors="ignore") as f:
            text = f.read()
    lines = text.count("\n") + 1
    cjk = sum(1 for ch in text if "\u4e00" <= ch <= "\u9fff")
    return lines, cjk


def main() -> None:
    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    rows: List[Tuple[str, int, int]] = []
    for dirpath, dirnames, filenames in os.walk(root):
        dirnames[:] = [d for d in dirnames
                       if d not in {".git", "__pycache__", ".obsidian"}]
        for fn in filenames:
            if not fn.endswith(".md"):
                continue
            full = os.path.join(dirpath, fn)
            rel = os.path.relpath(full, root)
            lines, cjk = count_file(full)
            rows.append((rel, lines, cjk))

    rows.sort(key=lambda r: r[2], reverse=True)
    total_lines = total_cjk = 0
    print(f"{'文件':<52}{'行数':>6}{'中文字数':>10}")
    print("-" * 68)
    for rel, lines, cjk in rows:
        print(f"{rel:<52}{lines:>6}{cjk:>10}")
        total_lines += lines
        total_cjk += cjk
    print("-" * 68)
    print(f"{'合计 (' + str(len(rows)) + ' 个文件)':<52}{total_lines:>6}{total_cjk:>10}")


if __name__ == "__main__":
    main()
