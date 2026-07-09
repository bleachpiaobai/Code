# ==========================================
# 05-sorted
# 功能：排序，自定义 key
# ==========================================

numbers = [3, 1, 4, 1, 5, 9, 2, 6]
print(sorted(numbers))              # [1, 1, 2, 3, 4, 5, 6, 9]
print(sorted(numbers, reverse=True)) # 降序

# 按 key 排序
students = [
    {"name": "小明", "score": 85},
    {"name": "小红", "score": 92},
    {"name": "小刚", "score": 78},
]
by_score = sorted(students, key=lambda s: s["score"])
for s in by_score:
    print(f"{s['name']}: {s['score']}")
