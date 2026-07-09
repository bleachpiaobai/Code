# ==========================================
# 02-__init__ 和 self
# 功能：演示构造方法和 self 参数
# ==========================================

class Student:
    def __init__(self, name, score):
        self.name = name     # self.name = 属性
        self.score = score

    def introduce(self):
        print(f"我是{self.name}，得分{self.score}")

s = Student("小明", 85)
s.introduce()
print(s.name)   # 小明
print(s.score)  # 85
