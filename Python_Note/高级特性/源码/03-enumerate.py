# ==========================================
# 03-enumerate
# 功能：遍历时同时获取索引和值
# ==========================================

fruits = ["苹果", "香蕉", "橘子"]

# 不用 enumerate
for i in range(len(fruits)):
    print(i, fruits[i])

# 用 enumerate（推荐 ✅）
for i, fruit in enumerate(fruits):
    print(f"{i}. {fruit}")

# 指定起始值
for i, fruit in enumerate(fruits, start=1):
    print(f"{i}. {fruit}")
