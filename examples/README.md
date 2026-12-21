# Python 示例代码

各科配套的小程序，用来验证手算结果、辅助理解概念。都是自己写的，
代码风格比较随意，重在"能跑、能对答案"。

| 文件 | 对应章节 | 说明 |
| --- | --- | --- |
| `../01-computer-science-intro/examples/turing_machine.py` | CS 导论 第 1 章 | 图灵机模拟器，带配置追踪 |
| `../01-computer-science-intro/examples/complexity_timing.py` | CS 导论 第 2 章 | 复杂度实测，感受增长速度 |
| `../02-data-structures/examples/linked_list.py` | 数据结构 第 3 章 | 单链表：插入/删除/反转/快慢指针 |
| `../02-data-structures/examples/binary_tree.py` | 数据结构 第 4 章 | 遍历、还原、树形打印 |
| `../02-data-structures/examples/sorting.py` | 数据结构 第 4 章 | 六种排序 + 性能对比 |
| `../03-computer-organization/examples/data_repr.py` | 组成原理 第 2 章 | 补码/移码/IEEE 754 转换 |
| `../03-computer-organization/examples/cache_sim.py` | 组成原理 第 3 章 | Cache 命中率模拟 |
| `../04-ai-intro/examples/search_algorithms.py` | AI 导论 第 1 章 | BFS/DFS/UCS/贪心/A* 对比 |
| `../04-ai-intro/examples/alpha_beta.py` | AI 导论 第 1 章 | Minimax 与 α-β 剪枝 |
| `../04-ai-intro/examples/decision_tree_gain.py` | AI 导论 第 2 章 | 信息增益 / 基尼指数 |
| `quiz_bank.py` | 全科 | 选择题自测工具 |
| `../02-data-structures/extra-exercises.md` | 数据结构 | 补充练习题（带答案） |

> 所有脚本只依赖 Python 标准库，Python 3.8+ 直接跑。

## 小提醒

- `complexity_timing.py` 的耗时跟机器有关，看相对大小就行
- `cache_sim.py` 的访问序列是随手编的，不代表真实程序行为
- 代码仅作学习辅助，**考试以老师讲的定义为准**
