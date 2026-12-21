#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
render_toc.py —— 自动生成 README 的目录树

这个脚本不是复习资料的一部分，是维护仓库的小工具：
扫描所有 .md 文件，按目录层级打印成树，方便更新 README 的目录。

用法：
    python scripts/render_toc.py
    python scripts/render_toc.py > toc.txt
"""

from __future__ import annotations

import os
import sys
from typing import List


SKIP_DIRS = {".git", "__pycache__", ".obsidian", "exports", "private"}
EXTS = {".md", ".py", ".json", ".yml", ".yaml"}


def walk(root: str, prefix: str = "", out: List[str] = None) -> List[str]:
    if out is None:
        out = []
    entries = sorted(
        e for e in os.listdir(root)
        if e not in SKIP_DIRS and not e.startswith(".")
    )
    dirs = [e for e in entries if os.path.isdir(os.path.join(root, e))]
    files = [e for e in entries if os.path.isfile(os.path.join(root, e))
             and os.path.splitext(e)[1] in EXTS]

    items = dirs + files
    for i, name in enumerate(items):
        last = i == len(items) - 1
        branch = "└── " if last else "├── "
        out.append(prefix + branch + name)
        if name in dirs:
            walk(os.path.join(root, name),
                 prefix + ("    " if last else "│   "), out)
    return out


def main() -> None:
    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    print(os.path.basename(root))
    for line in walk(root):
        print(line)


if __name__ == "__main__":
    main()
