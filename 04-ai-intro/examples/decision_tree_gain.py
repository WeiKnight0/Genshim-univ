#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
decision_tree_gain.py —— 信息增益 / 基尼指数计算器（AI 导论 第 2 章）

给定一个小数据集（特征 + 标签），计算：
    - 数据集的信息熵
    - 每个特征的信息增益 / 信息增益率 / 基尼指数
    - 选出最优划分特征（ID3 用信息增益，CART 用基尼）

用法：python decision_tree_gain.py
"""

from __future__ import annotations

import math
from typing import Dict, List, Sequence, Tuple

# 一个小例子：是否去打球
# 特征：天气(Outlook)、温度(Temp)、湿度(Humidity)、风(Wind)
# 标签：Play (yes/no)
DATASET: List[Dict[str, str]] = [
    {"Outlook": "Sunny", "Temp": "Hot", "Humidity": "High", "Wind": "Weak", "Play": "No"},
    {"Outlook": "Sunny", "Temp": "Hot", "Humidity": "High", "Wind": "Strong", "Play": "No"},
    {"Outlook": "Overcast", "Temp": "Hot", "Humidity": "High", "Wind": "Weak", "Play": "Yes"},
    {"Outlook": "Rain", "Temp": "Mild", "Humidity": "High", "Wind": "Weak", "Play": "Yes"},
    {"Outlook": "Rain", "Temp": "Cool", "Humidity": "Normal", "Wind": "Weak", "Play": "Yes"},
    {"Outlook": "Rain", "Temp": "Cool", "Humidity": "Normal", "Wind": "Strong", "Play": "No"},
    {"Outlook": "Overcast", "Temp": "Cool", "Humidity": "Normal", "Wind": "Strong", "Play": "Yes"},
    {"Outlook": "Sunny", "Temp": "Mild", "Humidity": "High", "Wind": "Weak", "Play": "No"},
    {"Outlook": "Sunny", "Temp": "Cool", "Humidity": "Normal", "Wind": "Weak", "Play": "Yes"},
    {"Outlook": "Rain", "Temp": "Mild", "Humidity": "Normal", "Wind": "Weak", "Play": "Yes"},
    {"Outlook": "Sunny", "Temp": "Mild", "Humidity": "Normal", "Wind": "Strong", "Play": "Yes"},
    {"Outlook": "Overcast", "Temp": "Mild", "Humidity": "High", "Wind": "Strong", "Play": "Yes"},
    {"Outlook": "Overcast", "Temp": "Hot", "Humidity": "Normal", "Wind": "Weak", "Play": "Yes"},
    {"Outlook": "Rain", "Temp": "Mild", "Humidity": "High", "Wind": "Strong", "Play": "No"},
]

FEATURES = ["Outlook", "Temp", "Humidity", "Wind"]
LABEL = "Play"


# ---------------------------------------------------------------------
# 熵 / 信息增益 / 基尼
# ---------------------------------------------------------------------
def entropy(labels: Sequence[str]) -> float:
    """H(D) = -Σ p_k log2 p_k。"""
    n = len(labels)
    if n == 0:
        return 0.0
    counts: Dict[str, int] = {}
    for y in labels:
        counts[y] = counts.get(y, 0) + 1
    return -sum((c / n) * math.log2(c / n) for c in counts.values())


def info_gain(data: List[Dict[str, str]], feature: str) -> float:
    """Gain(D, a) = H(D) - Σ (|D_v|/|D|) H(D_v)。"""
    total = len(data)
    base = entropy([d[LABEL] for d in data])
    groups: Dict[str, List[Dict[str, str]]] = {}
    for d in data:
        groups.setdefault(d[feature], []).append(d)
    weighted = sum(len(g) / total * entropy([d[LABEL] for d in g])
                   for g in groups.values())
    return base - weighted


def split_info(data: List[Dict[str, str]], feature: str) -> float:
    """信息增益率 = Gain / SplitInfo（C4.5）。"""
    total = len(data)
    counts: Dict[str, int] = {}
    for d in data:
        counts[d[feature]] = counts.get(d[feature], 0) + 1
    iv = -sum(c / total * math.log2(c / total) for c in counts.values())
    return info_gain(data, feature) / iv if iv else 0.0


def gini(labels: Sequence[str]) -> float:
    """Gini(D) = 1 - Σ p_k^2。"""
    n = len(labels)
    if n == 0:
        return 0.0
    counts: Dict[str, int] = {}
    for y in labels:
        counts[y] = counts.get(y, 0) + 1
    return 1.0 - sum((c / n) ** 2 for c in counts.values())


def gini_index(data: List[Dict[str, str]], feature: str) -> float:
    total = len(data)
    groups: Dict[str, List[Dict[str, str]]] = {}
    for d in data:
        groups.setdefault(d[feature], []).append(d)
    return sum(len(g) / total * gini([d[LABEL] for d in g])
               for g in groups.values())


# ---------------------------------------------------------------------
# 演示
# ---------------------------------------------------------------------
def main() -> None:
    labels = [d[LABEL] for d in DATASET]
    print(f"样本数 = {len(DATASET)}, 标签分布 = yes:{labels.count('Yes')} no:{labels.count('No')}")
    print(f"数据集熵 H(D) = {entropy(labels):.4f}, 基尼 Gini(D) = {gini(labels):.4f}\n")

    print(f"{'特征':<12}{'信息增益':>10}{'增益率':>10}{'基尼指数':>10}")
    print("-" * 46)
    rows: List[Tuple[str, float, float, float]] = []
    for f in FEATURES:
        g = info_gain(DATASET, f)
        rows.append((f, g, split_info(DATASET, f), gini_index(DATASET, f)))
        print(f"{f:<12}{g:>10.4f}{rows[-1][2]:>10.4f}{rows[-1][3]:>10.4f}")

    best_gain = max(rows, key=lambda r: r[1])
    best_gini = min(rows, key=lambda r: r[3])
    print(f"\nID3 选信息增益最大：{best_gain[0]}")
    print(f"CART 选基尼指数最小：{best_gini[0]}")

    print("\n手算小抄：log2(0.5)=-1, log2(0.25)=-2, log2(0.75)≈-0.415, log2(0.6)≈-0.737")


if __name__ == "__main__":
    main()
