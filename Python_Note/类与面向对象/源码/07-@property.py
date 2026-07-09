# ==========================================
# 07-@property 装饰器
# 功能：像访问属性一样使用方法，背后可以做验证
# ==========================================

class Student:
    def __init__(self, name, score):
        self.name = name
        self._score = score

    @property
    def score(self):
        return self._score

    @score.setter
    def score(self, value):
        if 0 <= value <= 100:
            self._score = value
        else:
            raise ValueError("分数必须在0-100之间")

s = Student("小明", 85)
print(s.score)   # 85（像属性一样读）
s.score = 95     # 像属性一样写
print(s.score)   # 95
# s.score = 200  # 报错：分数必须在0-100之间
