# ==========================================
# 01-列表推导式
# 功能：一行列表推导式代替 for 循环
# ==========================================

# 传统方式
squares = []
for i in range(10):
    squares.append(i ** 2)

# 列表推导式（一行）
squares2 = [i ** 2 for i in range(10)]

print(squares)
print(squares2)
assert squares == squares2  # 两者结果一样
