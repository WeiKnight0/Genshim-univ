#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
sorting.py —— 六种经典排序 + 性能对比（数据结构 第 4 章 / 2024 真题第 4 题）

覆盖：冒泡、插入、选择、快速、归并、堆排序

用法：
    python sorting.py            # 小数据自测
    python sorting.py --bench    # 对随机数据计时
"""

from __future__ import annotations

import random
import sys
import time
from typing import Callable, List

sys.path.insert(0, ".")
sys.setrecursionlimit(100_000)

SortFunc = Callable[[List[int]], List[int]]


# ---------------------------------------------------------------------
# 六种排序（都返回新列表，不改原列表）
# ---------------------------------------------------------------------
def bubble_sort(a: List[int]) -> List[int]:
    a = a[:]
    n = len(a)
    for i in range(n - 1):
        swapped = False
        for j in range(n - 1 - i):
            if a[j] > a[j + 1]:
                a[j], a[j + 1] = a[j + 1], a[j]
                swapped = True
        if not swapped:          # 提前退出：最好的情况 O(n)
            break
    return a


def insertion_sort(a: List[int]) -> List[int]:
    a = a[:]
    for i in range(1, len(a)):
        key = a[i]
        j = i - 1
        while j >= 0 and a[j] > key:
            a[j + 1] = a[j]
            j -= 1
        a[j + 1] = key
    return a


def selection_sort(a: List[int]) -> List[int]:
    a = a[:]
    n = len(a)
    for i in range(n - 1):
        m = i
        for j in range(i + 1, n):
            if a[j] < a[m]:
                m = j
        a[i], a[m] = a[m], a[i]
    return a


def quick_sort(a: List[int]) -> List[int]:
    """经典快排，取第一个元素为枢轴。最坏 O(n^2)（已有序时）。"""
    if len(a) <= 1:
        return a
    pivot = a[0]
    left = [x for x in a[1:] if x <= pivot]
    right = [x for x in a[1:] if x > pivot]
    return quick_sort(left) + [pivot] + quick_sort(right)


def merge_sort(a: List[int]) -> List[int]:
    if len(a) <= 1:
        return a

    def merge(x: List[int], y: List[int]) -> List[int]:
        out, i, j = [], 0, 0
        while i < len(x) and j < len(y):
            # <= 保证稳定性
            if x[i] <= y[j]:
                out.append(x[i]); i += 1
            else:
                out.append(y[j]); j += 1
        out += x[i:]
        out += y[j:]
        return out

    mid = len(a) // 2
    return merge(merge_sort(a[:mid]), merge_sort(a[mid:]))


def heap_sort(a: List[int]) -> List[int]:
    """大根堆。建堆 O(n)，总体 O(n log n)，不稳定。"""
    a = a[:]
    n = len(a)

    def sift_down(i: int, size: int) -> None:
        while True:
            largest = i
            l, r = 2 * i + 1, 2 * i + 2
            if l < size and a[l] > a[largest]:
                largest = l
            if r < size and a[r] > a[largest]:
                largest = r
            if largest == i:
                break
            a[i], a[largest] = a[largest], a[i]
            i = largest

    for i in range(n // 2 - 1, -1, -1):   # 建堆
        sift_down(i, n)
    for end in range(n - 1, 0, -1):
        a[0], a[end] = a[end], a[0]
        sift_down(0, end)
    return a


SORTS: List[tuple[str, SortFunc]] = [
    ("冒泡", bubble_sort),
    ("插入", insertion_sort),
    ("选择", selection_sort),
    ("快排", quick_sort),
    ("归并", merge_sort),
    ("堆", heap_sort),
]


# ---------------------------------------------------------------------
# 自测
# ---------------------------------------------------------------------
def self_test() -> None:
    cases = [
        [],
        [1],
        [2, 1],
        [5, 5, 5, 5],
        [3, 1, 4, 1, 5, 9, 2, 6, 5, 3],
        list(range(20, 0, -1)),
        list(range(10)),
    ]
    ok = True
    for name, fn in SORTS:
        for c in cases:
            if fn(c) != sorted(c):
                print(f"[FAIL] {name} 在 {c} 上出错")
                ok = False
    print("[PASS] 六种排序全部用例通过" if ok else "[FAIL] 存在错误")


def bench(n: int = 2000, rounds: int = 3) -> None:
    data = [random.randint(0, 10 ** 6) for _ in range(n)]
    print(f"随机数据 n = {n}（{rounds} 轮取最好成绩）\n")
    header = f"{'算法':<8}{'时间':>12}{'是否等于 sorted':>16}"
    print(header)
    print("-" * len(header))
    expected = sorted(data)
    for name, fn in SORTS:
        best = float("inf")
        for _ in range(rounds):
            t0 = time.perf_counter()
            out = fn(data)
            best = min(best, time.perf_counter() - t0)
        print(f"{name:<8}{best * 1000:>10.2f} ms{str(out == expected):>14}")


if __name__ == "__main__":
    self_test()
    if "--bench" in sys.argv:
        bench()
