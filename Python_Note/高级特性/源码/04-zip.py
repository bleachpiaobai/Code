# ==========================================
# 04-zip
# 功能：并行遍历多个列表
# ==========================================

names = ["小明", "小红", "小刚"]
scores = [85, 92, 78]

# 并行遍历
for name, score in zip(names, scores):
    print(f"{name}: {score}分")

# 转成字典
result = dict(zip(names, scores))
print(result)
