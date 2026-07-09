# ==========================================
# 06-map 和 filter
# 功能：映射和过滤
# ==========================================

numbers = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]

# map：每个数平方
squares = list(map(lambda x: x ** 2, numbers))
print("平方:", squares)

# filter：只保留偶数
evens = list(filter(lambda x: x % 2 == 0, numbers))
print("偶数:", evens)

# 组合使用：偶数平方
result = list(map(lambda x: x ** 2,
                  filter(lambda x: x % 2 == 0, numbers)))
print("偶数平方:", result)

# 列表推导式等价写法（更推荐 ✅）
result2 = [x ** 2 for x in numbers if x % 2 == 0]
print("推导式:", result2)
