import random
import copy

import heapq

def a_star(start_state, goal_state):

    moves = []
    # 请在以下区域完成启发式函数的代码

    # f=g+h

    def get_position(state,value):
        for i in range(5):
            for j in range(5):
                if state[i][j] == value:
                    return (i, j)
        return None

    # 计算某个状态的各点的曼哈顿距离，也就是f或h
    def get_distance(state,goal=goal_state):
        
        total_distance=0
        for i in range (5):
            for j in range(5):
                if state[i][j]!=0:
                    goal_pos=get_position(goal_state,state[i][j])
                    total_distance+=abs(i-goal_pos[0])+abs(j-goal_pos[1])
        return total_distance


    # 移动方向
    directions = {
        #由于移动的不是0而是数字，故移动方向需要相反
        'DOWN': (-1, 0),
        'UP': (1, 0),
        'RIGHT': (0, -1),
        'LEFT': (0, 1)
    }
    heap=[]#堆
    visited=set()#存储是否访问过的集合

    # 用于存储单个状态的类
    class mystate:
        def __init__(self,f:int,g:int,state,path):
            self.f=f
            self.g=g
            self.state=state
            self.path=path
            pass

        def content(self):#获取内容
            return self.f,self.g,self.state,self.path
        
        def __lt__(self,other):#比较
            return self.f<other.f
    
    heapq.heappush(heap,mystate(get_distance(start_state),0,start_state,[]))#放入初始状态

    while heap:
        f, g, current_state, path = heapq.heappop(heap).content()#从堆中弹出，每次获得的是f最小的状态
        
        if current_state == goal_state:
            moves=path
            return moves
        
        if tuple(map(tuple, current_state)) in visited:
            continue
        
        visited.add(tuple(map(tuple, current_state)))#表示已经访问

        x, y = get_position(current_state,0)
        
        for dir_name, (dx, dy) in directions.items():
            new_x, new_y = x + dx, y + dy
            if 0 <= new_x < 5 and 0 <= new_y < 5:
                new_state = copy.deepcopy(current_state)
                new_state[x][y], new_state[new_x][new_y] = new_state[new_x][new_y], new_state[x][y]#移动、交换

                if tuple(map(tuple, new_state)) not in visited:#如果没有访问
                    new_g=g+1#g+1
                    new_f=new_g+get_distance(new_state,goal_state)#f=g+h
                    heapq.heappush(heap,mystate(new_f,new_g,new_state,path+[dir_name]))#压入堆中，自动按照f的大小排序

    return moves


def opposite_direction(direction):
    """返回相反方向"""
    return {
        'UP': 'DOWN',
        'DOWN': 'UP',
        'LEFT': 'RIGHT',
        'RIGHT': 'LEFT'
    }.get(direction, '')


def generate_24_puzzle(goal, steps=50):
    """
    生成可解的24数码初始状态
    :param goal: 目标状态（5x5矩阵）
    :param steps: 随机移动步数
    :return: (初始状态, 解路径)
    """
    current = copy.deepcopy(goal)
    path = []
    directions = {
        'UP': (-1, 0),
        'DOWN': (1, 0),
        'LEFT': (0, -1),
        'RIGHT': (0, 1)
    }
    
    x, y = 4, 4  # 初始空白位置（目标状态0的位置）
    
    for _ in range(steps):
        valid_moves = []
        # 生成所有可能移动方向
        for dir_name, (dx, dy) in directions.items():
            new_x, new_y = x + dx, y + dy
            if 0 <= new_x < 5 and 0 <= new_y < 5:
                # 避免立即回退
                if path and dir_name == opposite_direction(path[-1]):
                    continue
                valid_moves.append((dir_name, dx, dy))
        
        if valid_moves:
            # 随机选择有效移动
            move_info = random.choice(valid_moves)
            dir_name, dx, dy = move_info
            new_x, new_y = x + dx, y + dy
            
            # 执行移动
            current[x][y], current[new_x][new_y] = current[new_x][new_y], current[x][y]
            x, y = new_x, new_y
            path.append(dir_name)
    
    return current, path[::-1]


# 24数码专用验证函数
def is_solvable_24(start, goal):
    """
    验证24数码问题的可解性
    :param start: 初始状态（5x5）
    :param goal: 目标状态（5x5）
    :return: bool
    """
    def count_inversions(matrix):
        """计算逆序数（忽略空白块）"""
        flat = [num for row in matrix for num in row if num != 0]
        inversions = 0
        for i in range(len(flat)):
            for j in range(i+1, len(flat)):
                if flat[i] > flat[j]:
                    inversions += 1
        return inversions
    
    # 5x5拼图（奇数阶）只需比较逆序数奇偶性
    start_inv = count_inversions(start)
    goal_inv = count_inversions(goal)
    
    return (start_inv % 2) == (goal_inv % 2)

# 目标状态定义
GOAL_24 = [
    [1, 2, 3, 4, 5],
    [6, 7, 8, 9, 10],
    [11, 12, 13, 14, 15],
    [16, 17, 18, 19, 20],
    [21, 22, 23, 24, 0]
]

if __name__ == "__main__":
    # 生成测试用例
    start_state, solution_path = generate_24_puzzle(GOAL_24, steps=30)
    
    # 打印生成的初始状态
    print("生成的初始状态：")
    for row in start_state:
        print([f"{num:2d}" for num in row])
    
    # 验证可解性
    print("\n可解性验证:", "通过" if is_solvable_24(start_state, GOAL_24) else "失败")
    
    # 打印理论解信息
    print(f"\n参考解步数: {len(solution_path)}")
    print("参考解:", solution_path)
    
    # 实际解验证（需要已修正的A*算法）
    try:
         # 假设之前的A*算法已保存为previous_code.py
        print("\n运行A*算法验证...")
        actual_solution = a_star(start_state, GOAL_24)
        
        if actual_solution:
            print(f"实际找到解（{len(actual_solution)}步）")
            print("解:", actual_solution)

            # 辅助代码验证解的正确性
            x=None
            y=None
            test_state=copy.deepcopy(start_state)
            mydirection={
                'UP': (1, 0),
                'DOWN': (-1, 0),
                'LEFT': (0, 1),
                'RIGHT': (0, -1)
            }
            for j1 in actual_solution:
                for i in range(5):
                    for j in range(5):
                        if test_state[i][j] == 0:
                            x,y=i,j#获取0所在的位置
                            # print(x,y)
                dx,dy=mydirection.get(j1)
                nx,ny=x+dx,y+dy
                test_state[nx][ny],test_state[x][y]=test_state[x][y],test_state[nx][ny]
                # 打印状态
                for row in test_state:
                    print([f"{num:2d}" for num in row],file=open("output.log",'a+'))
                print(f'把数字移动了{j1}\n',file=open("output.log",'a+'))
       
        else:
            print("错误：未找到解")
    except ImportError:
        print("\n（需要已修正的A*算法实现来进行完整验证）")