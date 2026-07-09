# ==========================================
# 04-with 语句
# 功能：自动关闭文件，即使出错
# ==========================================

# 不用 with（需要手动 close）
f = open("test.txt", "w")
f.write("Hello")
f.close()

# 用 with（自动 close ✅）
with open("test.txt", "r") as f:
    print(f.read())
# 文件已自动关闭

import os; os.remove("test.txt")
