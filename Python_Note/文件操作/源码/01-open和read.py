# ==========================================
# 01-打开和读取文件
# 功能：最简文件读取
# ==========================================

# 先写入一个测试文件
with open("test.txt", "w", encoding="utf-8") as f:
    f.write("第一行\n第二行\n第三行\n")

# 读取文件
with open("test.txt", "r", encoding="utf-8") as f:
    content = f.read()
    print(content)

import os; os.remove("test.txt")  # 清理
