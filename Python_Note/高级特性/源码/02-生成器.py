# ==========================================
# 02-生成器
# 功能：yield 关键字、生成器表达式
# ==========================================

# 生成器函数
def countdown(n):
    while n > 0:
        yield n
        n -= 1

for i in countdown(5):
    print(i, end=" ")
print()

# 生成器表达式（节省内存）
gen = (x * 2 for x in range(1000000))
print(next(gen))  # 0
print(next(gen))  # 2
print(next(gen))  # 4
