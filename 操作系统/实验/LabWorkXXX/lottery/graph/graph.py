import matplotlib.pyplot as plt

# 文件路径 - 请替换为你的实际文件路径
file_path = "data.txt"

# 初始化存储数据的列表
x_data = []
y1_data = []
y2_data = []
y3_data = []

# 读取文件
with open(file_path, "r") as file:
    for line in file:
        # 去除首尾空白字符并按制表符分割
        parts = line.strip().split("\t")
        if len(parts) == 4:  # 确保每行有4个数据
            x_data.append(float(parts[0]))  # 横坐标
            y1_data.append(float(parts[1]))  # 第一个纵坐标
            y2_data.append(float(parts[2]))  # 第二个纵坐标
            y3_data.append(float(parts[3]))  # 第三个纵坐标

# 设置字体
plt.rcParams["font.sans-serif"] = ["SimSun"]
# 绘制折线图
plt.figure(figsize=(10, 6))

# 绘制三条折线
plt.plot(x_data, y1_data, label="P1(10)", marker="o", linestyle="-")
plt.plot(x_data, y2_data, label="P2(20)", marker="s", linestyle="--")
plt.plot(x_data, y3_data, label="P3(30)", marker="^", linestyle="-.")

# 添加图例和标签
plt.title("三个进程运行时间(ticks)关于总时间的变化")
plt.xlabel("总时间(采样时刻，间隔为100 ticks采样一次)")
plt.ylabel("ticks")
plt.legend()

# 显示网格
plt.grid(True)

# 显示图表
plt.show()
