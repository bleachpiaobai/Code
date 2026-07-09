# ==========================================
# 03-写入文件
# 功能：w(覆盖) vs a(追加) 模式
# ==========================================

# w 模式：覆盖写入
with open("log.txt", "w", encoding="utf-8") as f:
    f.write("第一次写入\n")

# a 模式：追加写入
with open("log.txt", "a", encoding="utf-8") as f:
    f.write("追加的内容\n")

with open("log.txt", "r", encoding="utf-8") as f:
    print(f.read())

import os; os.remove("log.txt")
