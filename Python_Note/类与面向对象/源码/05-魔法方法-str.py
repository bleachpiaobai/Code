# ==========================================
# 05-__str__ 魔法方法
# 功能：print(obj) 时自动调用 __str__
# ==========================================

class Student:
    def __init__(self, name, score):
        self.name = name
        self.score = score
    def __str__(self):
        return f"学生: {self.name} ({self.score}分)"

s = Student("小明", 85)
print(s)  # 学生: 小明 (85分)
