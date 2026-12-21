# 智能计算学院 · 期末复习资料

> 给学弟学妹的复习资料整理，持续更新中。  
> 期末考试周将至，希望大家都能顺利通过 🙏

整理思路很简单：**先把老师上课讲的重点捋一遍，再把历年卷子里的高频考点标出来，最后给每门课配一套"考前必看"的速记卡片 + 能跑的小代码**。内容尽量精简，不做教科书式堆砌，标注 `★` 的是老师明确说过"必考"的，`※` 是我反复做错的。

## 目录结构

```
genshim-course/
├── README.md                     # 本文件
├── exam-plan.md                  # 2026 秋季期末复习排期
├── exam-day-checklist.md         # 考试当天物品与注意事项清单
├── .gitignore
├── .github/
│   ├── ISSUE_TEMPLATE/issue-correction.yml
│   └── workflows/lint-notes.yml
├── 01-computer-science-intro/    # 计算机科学导论
│   ├── ch1-computation-models.md
│   ├── ch2-algorithms-complexity.md
│   ├── cheatsheet.md             # 考前速记卡
│   ├── notes/                    # 每周课堂笔记
│   │   ├── week01-intro.md
│   │   ├── week02-turing-machine.md
│   │   └── summary-week1-4.md
│   └── examples/
│       ├── turing_machine.py
│       └── complexity_timing.py
├── 02-data-structures/           # 数据结构与算法
│   ├── ch3-linear.md
│   ├── ch4-trees-graphs.md
│   ├── past-exam-2024.md         # 2024 真题回忆版
│   ├── notes/
│   │   ├── week05-linked-list.md
│   │   ├── week08-tree-graph.md
│   │   └── summary-week5-9.md
│   └── examples/
│       ├── linked_list.py
│       ├── binary_tree.py
│       └── sorting.py
├── 03-computer-organization/     # 计算机组成原理
│   ├── ch2-data-representation.md
│   ├── ch3-memory-hierarchy.md
│   ├── notes/
│   │   ├── week03-data-representation.md
│   │   └── week06-cache.md
│   └── examples/
│       ├── data_repr.py
│       └── cache_sim.py
├── 04-ai-intro/                  # 人工智能导论
│   ├── ch1-search-reasoning.md
│   ├── ch2-ml-basics.md
│   ├── notes/
│   │   ├── week02-search.md
│   │   ├── week05-game-tree.md
│   │   └── week08-ml-basics.md
│   └── examples/
│       ├── search_algorithms.py
│       ├── alpha_beta.py
│       └── decision_tree_gain.py
├── 05-math/                      # 数学基础
│   ├── linear-algebra.md
│   ├── probability.md
│   └── exercises/
│       ├── linear-algebra-homework.md
│       └── probability-homework.md
├── examples/
│   ├── README.md                 # Python 示例索引
│   └── quiz_bank.py              # 选择题自测工具
└── scripts/
    ├── render_toc.py             # 生成目录树
    └── word_count.py             # 统计字数
```

## 课程目录

### 计算机科学导论（大一上 · 必修）
- [第 1 章 计算模型与图灵机](01-computer-science-intro/ch1-computation-models.md)
- [第 2 章 算法与复杂度](01-computer-science-intro/ch2-algorithms-complexity.md)
- [考前速记卡](01-computer-science-intro/cheatsheet.md)
- 课堂笔记：[第 1 周](01-computer-science-intro/notes/week01-intro.md) · [第 2 周](01-computer-science-intro/notes/week02-turing-machine.md) · [1-4 周小结](01-computer-science-intro/notes/summary-week1-4.md)
- 代码：[图灵机模拟器](01-computer-science-intro/examples/turing_machine.py) · [复杂度实测](01-computer-science-intro/examples/complexity_timing.py)

### 数据结构与算法（大一下 · 必修）
- [第 3 章 线性结构](02-data-structures/ch3-linear.md)
- [第 4 章 树与图](02-data-structures/ch4-trees-graphs.md)
- [期末真题回忆版](02-data-structures/past-exam-2024.md)
- 课堂笔记：[第 5 周](02-data-structures/notes/week05-linked-list.md) · [第 8 周](02-data-structures/notes/week08-tree-graph.md) · [5-9 周小结](02-data-structures/notes/summary-week5-9.md)
- 代码：[单链表](02-data-structures/examples/linked_list.py) · [二叉树](02-data-structures/examples/binary_tree.py) · [排序](02-data-structures/examples/sorting.py)

### 计算机组成原理（大二上 · 必修）
- [第 2 章 数据的表示与运算](03-computer-organization/ch2-data-representation.md)
- [第 3 章 存储层次结构](03-computer-organization/ch3-memory-hierarchy.md)
- 课堂笔记：[第 3 周](03-computer-organization/notes/week03-data-representation.md) · [第 6 周](03-computer-organization/notes/week06-cache.md)
- 代码：[数据编码转换](03-computer-organization/examples/data_repr.py) · [Cache 模拟器](03-computer-organization/examples/cache_sim.py)

### 人工智能导论（大二上 · 必修）
- [第 1 章 搜索与推理](04-ai-intro/ch1-search-reasoning.md)
- [第 2 章 机器学习基础](04-ai-intro/ch2-ml-basics.md)
- 课堂笔记：[第 2 周](04-ai-intro/notes/week02-search.md) · [第 5 周](04-ai-intro/notes/week05-game-tree.md) · [第 8 周](04-ai-intro/notes/week08-ml-basics.md)
- 代码：[搜索算法对比](04-ai-intro/examples/search_algorithms.py) · [α-β 剪枝](04-ai-intro/examples/alpha_beta.py) · [信息增益](04-ai-intro/examples/decision_tree_gain.py)

### 数学基础
- [线性代数 · 矩阵与线性方程组](05-math/linear-algebra.md)
- [概率论 · 随机变量与常见分布](05-math/probability.md)
- 作业与错题：[线代](05-math/exercises/linear-algebra-homework.md) · [概率论](05-math/exercises/probability-homework.md)

### 其他
- [2026 秋季期末复习排期](exam-plan.md)
- [考试当天清单](exam-day-checklist.md)
- [Python 示例索引](examples/README.md) · [选择题自测工具](examples/quiz_bank.py)
- 维护脚本：[render_toc.py](scripts/render_toc.py) · [word_count.py](scripts/word_count.py)

## 使用建议

1. 先通读每章开头的「考点清单」，对照老师给的 PPT 查漏补缺。
2. 真题里标 `※` 的题目是我反复错过的，建议自己手推一遍。
3. `examples/` 下的 Python 脚本只依赖标准库，手算完可以用它对答案。
4. 发现错误欢迎提 PR / issue，或者直接在学院群里 @ 我。

## 免责声明

本仓库为个人学习笔记，内容基于课堂笔记与公开资料整理，**仅供复习参考**。部分例题和答案为我个人理解，如有异议以老师讲课为准。

## 贡献者

- 陈一鸣（智能计算 42 届）—— 总负责、CS 导论、AI 导论
- 林雨桐 —— 数据结构、组成原理
- 赵子衿 —— 数学基础
- 感谢周学姐提供的 2024 年真题回忆版

## License

[CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/deed.zh)
