import collections


class NFAState:
    _id_counter = 0

    def __init__(self):
        self.id = NFAState._id_counter
        NFAState._id_counter += 1
        self.transitions = collections.defaultdict(list)  # char -> list of states
        self.is_final = False

    def add_transition(self, char, state):
        self.transitions[char].append(state)


class NFA:
    def __init__(self, start, end):
        self.start = start
        self.end = end


def reset_state_counter():
    NFAState._id_counter = 0


# --- 1. 正则表达式预处理与解析 (RegEx -> Postfix) ---


def insert_explicit_concat(regex):
    """在正则表达式中插入显式的连接符 '.'"""
    res = ""
    for i in range(len(regex)):
        c = regex[i]
        res += c
        if i + 1 < len(regex):
            next_c = regex[i + 1]
            # 如果当前字符是 字母、数字、)* 且下一个字符是 字母、数字、(，则插入连接符
            if (c.isalnum() or c in "* )") and (next_c.isalnum() or next_c == "("):
                res += "."
    return res


def to_postfix(regex):
    """将中缀正则表达式转换为后缀表达式 (Shunting-yard algorithm)"""
    prec = {"*": 3, ".": 2, "|": 1, "(": 0}
    output = []
    stack = []

    for c in regex:
        if c.isalnum():
            output.append(c)
        elif c == "(":
            stack.append(c)
        elif c == ")":
            while stack and stack[-1] != "(":
                output.append(stack.pop())
            stack.pop()  # Pop '('
        elif c in prec:
            while stack and stack[-1] != "(" and prec.get(stack[-1], 0) >= prec[c]:
                output.append(stack.pop())
            stack.append(c)

    while stack:
        output.append(stack.pop())

    return "".join(output)


# --- 2. Postfix -> NFA (Thompson's Construction) ---


def build_nfa(postfix):
    reset_state_counter()
    stack = []

    for c in postfix:
        if c.isalnum():  # 字符 a, b...
            s1 = NFAState()
            s2 = NFAState()
            s1.add_transition(c, s2)
            stack.append(NFA(s1, s2))

        elif c == "*":  # Kleene Star
            nfa = stack.pop()
            s1 = NFAState()
            s2 = NFAState()

            s1.add_transition("ε", nfa.start)
            s1.add_transition("ε", s2)
            nfa.end.add_transition("ε", nfa.start)
            nfa.end.add_transition("ε", s2)

            stack.append(NFA(s1, s2))

        elif c == ".":  # Concatenation
            nfa2 = stack.pop()
            nfa1 = stack.pop()

            nfa1.end.add_transition("ε", nfa2.start)
            stack.append(NFA(nfa1.start, nfa2.end))

        elif c == "|":  # Union
            nfa2 = stack.pop()
            nfa1 = stack.pop()
            s1 = NFAState()
            s2 = NFAState()

            s1.add_transition("ε", nfa1.start)
            s1.add_transition("ε", nfa2.start)
            nfa1.end.add_transition("ε", s2)
            nfa2.end.add_transition("ε", s2)

            stack.append(NFA(s1, s2))

    final_nfa = stack.pop()
    final_nfa.end.is_final = True
    return final_nfa


def print_nfa_table(nfa_start, alphabet):
    print("\n--- 1. NFA Transition Table (Thompson's Construction) ---")
    states = set()
    queue = [nfa_start]
    visited = set()

    while queue:
        s = queue.pop(0)
        if s.id in visited:
            continue
        visited.add(s.id)
        states.add(s)
        for char, next_states in s.transitions.items():
            for ns in next_states:
                queue.append(ns)

    # Sort by ID for printing
    sorted_states = sorted(list(states), key=lambda x: x.id)

    headers = ["State", "Final?"] + sorted(list(alphabet)) + ["ε"]
    rows = []
    for s in sorted_states:
        row = [str(s.id), "Yes" if s.is_final else "No"]
        for char in sorted(list(alphabet)):
            dests = [str(ns.id) for ns in s.transitions.get(char, [])]
            row.append("{" + ",".join(dests) + "}" if dests else "-")

        eps = [str(ns.id) for ns in s.transitions.get("ε", [])]
        row.append("{" + ",".join(eps) + "}" if eps else "-")
        rows.append(row)

    print_table(headers, rows)
    return sorted_states


# --- 3. NFA -> DFA (Subset Construction) ---


def epsilon_closure(states):
    """计算状态集合的 epsilon 闭包"""
    stack = list(states)
    closure = set(states)

    while stack:
        s = stack.pop()
        for next_s in s.transitions.get("ε", []):
            if next_s not in closure:
                closure.add(next_s)
                stack.append(next_s)
    return closure


def move(states, char):
    """计算状态集合经过字符 char 到达的状态集合"""
    result = set()
    for s in states:
        for next_s in s.transitions.get(char, []):
            result.add(next_s)
    return result


def nfa_to_dfa(nfa, alphabet):
    print("\n--- 2. NFA -> DFA Construction (Subset Construction) ---")

    # 初始状态的闭包
    start_closure = epsilon_closure({nfa.start})

    # 映射：frozenset(nfa_states) -> dfa_state_id (A, B, C...)
    dfa_states_map = {}
    # 映射：dfa_state_id -> {'is_final': bool, 'trans': {char: target_id}}
    dfa_table = {}

    unmarked_states = [start_closure]
    dfa_states_map[frozenset(start_closure)] = "A"

    # 用于生成 ID: A, B, C...
    def get_id(idx):
        return chr(65 + idx)

    state_count = 1

    print(
        f"Start State (A) = ε-closure({{ {nfa.start.id} }}) = {{ {','.join(str(s.id) for s in start_closure)} }}"
    )

    processed_count = 0
    while processed_count < len(dfa_states_map):
        # 获取当前要处理的集合 (为了保持顺序，我们遍历 map)
        # 实际实现中通常使用队列，这里为了打印顺序对应，稍微变通一下
        current_set_fs = list(dfa_states_map.keys())[processed_count]
        current_id = dfa_states_map[current_set_fs]
        current_set = set(current_set_fs)

        processed_count += 1

        # 判断是否为终态
        is_final = any(s.is_final for s in current_set)
        dfa_table[current_id] = {
            "is_final": is_final,
            "trans": {},
            "nfa_set": current_set,
        }

        for char in sorted(list(alphabet)):
            move_res = move(current_set, char)
            closure_res = epsilon_closure(move_res)

            if not closure_res:
                dfa_table[current_id]["trans"][char] = None  # Dead state
                continue

            fs = frozenset(closure_res)
            if fs not in dfa_states_map:
                new_id = get_id(state_count)
                dfa_states_map[fs] = new_id
                state_count += 1
                # 打印发现新状态的过程
                nfa_ids = ",".join(str(s.id) for s in closure_res)
                # print(f"  New DFA State {new_id} found via '{char}' from {current_id}: {{{nfa_ids}}}")

            dfa_table[current_id]["trans"][char] = dfa_states_map[fs]

    # 打印未最小化的 DFA 表
    headers = ["State", "NFA States", "Final?"] + sorted(list(alphabet))
    rows = []
    sorted_ids = sorted(dfa_table.keys())

    for sid in sorted_ids:
        info = dfa_table[sid]
        nfa_ids = (
            "{" + ",".join(sorted([str(s.id) for s in info["nfa_set"]], key=int)) + "}"
        )
        row = [sid, nfa_ids, "Yes" if info["is_final"] else "No"]
        for char in sorted(list(alphabet)):
            target = info["trans"].get(char)
            row.append(target if target else "DEAD")
        rows.append(row)

    print_table(headers, rows)
    return dfa_table, sorted_ids


# --- 4. Minimize DFA (Hopcroft / Partitioning) ---


def minimize_dfa(dfa_table, alphabet, state_ids):
    print("\n--- 3. DFA Minimization Process (Partition Refinement) ---")

    # 1. 初始划分: 终态集合 和 非终态集合
    final_states = {sid for sid in state_ids if dfa_table[sid]["is_final"]}
    non_final_states = {sid for sid in state_ids if not dfa_table[sid]["is_final"]}

    partitions = []
    if non_final_states:
        partitions.append(non_final_states)
    if final_states:
        partitions.append(final_states)

    print(f"Initial Partition (P0): {partitions}")

    step = 1
    while True:
        new_partitions = []

        for group in partitions:
            if len(group) <= 1:
                new_partitions.append(group)
                continue

            # 根据转换行为拆分 group
            # Map: (signature) -> set of states
            # signature = tuple of (target_group_index for each char)
            spliter = collections.defaultdict(set)

            for state in group:
                signature = []
                for char in sorted(list(alphabet)):
                    target = dfa_table[state]["trans"].get(char)
                    target_group_idx = -1  # Dead state
                    if target:
                        for i, p in enumerate(partitions):
                            if target in p:
                                target_group_idx = i
                                break
                    signature.append(target_group_idx)
                spliter[tuple(signature)].add(state)

            for subgroup in spliter.values():
                new_partitions.append(subgroup)

        # 排序以便打印比较
        new_partitions.sort(key=lambda x: min(x))

        print(f"Partition P{step}: {[{','.join(sorted(p)) for p in new_partitions}]}")

        if len(new_partitions) == len(partitions):
            break
        partitions = new_partitions
        step += 1

    # 构建最小化 DFA 表
    print("\n--- 4. Minimized DFA Table ---")

    # 为每个组命名 (取组内第一个状态名作为代表，或者重新命名 0, 1, 2...)
    # 这里我们用 0, 1, 2... 并标注它代表的原始状态
    min_states = {}  # group_idx -> info

    headers = ["State (Group)", "Original States", "Final?"] + sorted(list(alphabet))
    rows = []

    for idx, group in enumerate(partitions):
        rep = list(group)[0]  # Representative
        is_final = dfa_table[rep]["is_final"]
        orig_states = "{" + ",".join(sorted(group)) + "}"

        row = [str(idx), orig_states, "Yes" if is_final else "No"]

        # Calculate transitions for the group
        trans_targets = []
        for char in sorted(list(alphabet)):
            target_orig = dfa_table[rep]["trans"].get(char)
            if target_orig is None:
                trans_targets.append("DEAD")
            else:
                # 找到 target 所在的 group index
                for target_idx, target_group in enumerate(partitions):
                    if target_orig in target_group:
                        trans_targets.append(str(target_idx))
                        break

        row.extend(trans_targets)
        rows.append(row)

    print_table(headers, rows)


# --- Helper: Table Printer ---
def print_table(headers, rows):
    # 计算每列宽度
    col_widths = [len(h) for h in headers]
    for row in rows:
        for i, val in enumerate(row):
            col_widths[i] = max(col_widths[i], len(str(val)))

    # 打印分隔线
    def print_sep():
        print("+" + "+".join(["-" * (w + 2) for w in col_widths]) + "+")

    print_sep()
    # 打印表头
    header_str = "|"
    for i, h in enumerate(headers):
        header_str += f" {h:<{col_widths[i]}} |"
    print(header_str)
    print_sep()

    # 打印数据
    for row in rows:
        row_str = "|"
        for i, val in enumerate(row):
            row_str += f" {str(val):<{col_widths[i]}} |"
        print(row_str)
    print_sep()


# --- Main Execution Flow ---


def process_regex(regex_input):
    print(f"Input Regex: {regex_input}")

    # 0. 提取字母表
    alphabet = set(c for c in regex_input if c.isalnum())

    # 1. 预处理
    processed_re = insert_explicit_concat(regex_input)
    postfix = to_postfix(processed_re)
    print(f"Explicit Concatenation: {processed_re}")
    print(f"Postfix: {postfix}")

    # 2. Build NFA
    nfa = build_nfa(postfix)
    print_nfa_table(nfa.start, alphabet)

    # 3. Build DFA
    dfa_table, dfa_ids = nfa_to_dfa(nfa, alphabet)

    # 4. Minimize DFA
    minimize_dfa(dfa_table, alphabet, dfa_ids)


if __name__ == "__main__":
    # 你可以在这里修改输入的正则表达式
    # 示例: (a|b)*abb
    import sys

    if len(sys.argv) > 1:
        regex = sys.argv[1]
    else:
        print("Usage: python regex.py '<regular_expression>'", file=sys.stderr)
        sys.exit(1)
    process_regex(regex)
