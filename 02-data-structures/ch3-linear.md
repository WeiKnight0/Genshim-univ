# 第 3 章 线性结构

> 课时：4 讲 ｜ 考试权重：约 25%

## 3.0 考点清单

- [x] 顺序表与链表的取舍 ★
- [x] 单链表基本操作（插入、删除、反转）★
- [x] 栈与队列的应用
- [x] 循环队列的判空判满 ★
- [ ] 串的模式匹配（KMP 思想）

---

## 3.1 顺序表 vs 链表

| 操作 | 顺序表（数组） | 单链表 |
| --- | --- | --- |
| 随机访问 | `O(1)` ★ | `O(n)` |
| 头部插入/删除 | `O(n)` | `O(1)` |
| 尾部插入 | `O(1)`（均摊） | `O(n)`（除非维护尾指针） |
| 空间 | 需预分配，可能浪费 | 每节点多一个指针域 |
| 缓存友好性 | 好 | 差（节点分散） |

> 老师原话："面试官问选数组还是链表，先问查得多还是改得多。"（本课程不考面试）

---

## 3.2 单链表核心操作

### 插入（在 `p` 之后插入 `s`）

```c
s->next = p->next;
p->next = s;
```

> ★ 顺序不能反！先接后面，再改前面。考试会考你画图解释为什么。

### 删除（删除 `p` 的后继）

```c
Node *q = p->next;
p->next = q->next;
free(q);
```

### 反转单链表（三指针法）★

```c
Node *reverse(Node *head) {
    Node *prev = NULL, *cur = head, *next;
    while (cur) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
}
```

**画图理解**：`prev` 指向已反转部分的头，`cur` 指向待反转部分的头，`next` 暂存剩余链表。循环结束时 `prev` 指向原尾，即新头。

**递归版本**（可能考）：

```c
Node *reverse_rec(Node *head) {
    if (!head || !head->next) return head;
    Node *newHead = reverse_rec(head->next);
    head->next->next = head;
    head->next = NULL;
    return newHead;
}
```

> 关键在 `head->next->next = head` 这一句，理解不了就画图。

### 快慢指针

- 找中点：`slow` 每次一步，`fast` 每次两步 → `fast` 到尾时 `slow` 在中点。
- 判断环：`fast` 追上 `slow` 则有环。
- 这一块和第 4 章的图一起考的概率高。

---

## 3.3 栈与队列

### 栈

后进先出（LIFO）。应用：括号匹配、表达式求值、递归调用栈、DFS、单调栈。

**括号匹配**（高频）：

```c
bool match(const char *s) {
    char stack[1024]; int top = 0;
    for (; *s; s++) {
        if (*s == '(' || *s == '[' || *s == '{') stack[top++] = *s;
        else if (*s == ')') { if (top == 0 || stack[--top] != '(') return false; }
        else if (*s == ']') { if (top == 0 || stack[--top] != '[') return false; }
        else if (*s == '}') { if (top == 0 || stack[--top] != '{') return false; }
    }
    return top == 0;
}
```

> 注意 `top == 0` 时不能弹栈（空栈出栈）。

### 循环队列

用数组 `Q[0..MaxSize-1]`，`front` 指向队头，`rear` 指向**队尾的下一个位置**（本课程约定）。

- 队空：`front == rear`
- 队满：`(rear + 1) % MaxSize == front` ★
- 入队：`Q[rear] = x; rear = (rear + 1) % MaxSize;`
- 长度：`(rear - front + MaxSize) % MaxSize`

**为什么牺牲一个单元**：区分队空和队满，否则 `front == rear` 有两种含义。

**另一种写法**：维护 `size` 域或 `flag` 域，可以避免浪费一个单元（了解）。

---

## 3.4 例题

**例 1**（2024 期末）判断：`s->next = p->next; p->next = s;` 若写成 `p->next = s; s->next = p->next;` 会怎样？

**答**：`p->next` 先被改为 `s`，再执行 `s->next = p->next` 得到 `s->next = s`，`s` 指向自己形成环，原后继丢失。

**例 2** 已知循环队列 `MaxSize = 50`，`front = 10`，`rear = 25`，当前元素个数是多少？若再入队 2 个元素后 `rear` 是多少？

**解**：个数 `= (25 - 10 + 50) % 50 = 15`。再入队 2 个后 `rear = (25 + 2) % 50 = 27`。

**例 3** 用栈把中缀表达式 `a + b * c` 转成后缀表达式。

**解**：`a b c * +`。规则：遇到操作数直接输出；遇到运算符，弹出栈中优先级**大于等于**它的运算符直到栈为空或栈顶优先级更低，再入栈。

---

## 3.5 自测

1. 写出单链表反转的迭代版和递归版。
2. 循环队列为什么浪费一个单元？如何不浪费？
3. 括号匹配中，遇到右括号时栈为空的处理是什么？
4. 双向链表删除 `p` 的写法（两行）。
