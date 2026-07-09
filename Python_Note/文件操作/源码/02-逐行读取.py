# ==========================================
# 02-逐行读取
# 功能：用 for line in f 逐行读取
# ==========================================

with open("test.txt", "w", encoding="utf-8") as f:
    f.write("苹果\n香蕉\n橘子\n")

with open("test.txt", "r", encoding="utf-8") as f:
    for line in f:
        print(line.strip())  # strip() 去掉换行符

import os; os.remove("test.txt")
