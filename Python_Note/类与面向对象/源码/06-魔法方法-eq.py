# ==========================================
# 06-__eq__ 魔法方法
# 功能：定义对象相等规则
# ==========================================

class Book:
    def __init__(self, title, author):
        self.title = title
        self.author = author
    def __eq__(self, other):
        return self.title == other.title

b1 = Book("三体", "刘慈欣")
b2 = Book("三体", "刘慈欣")
b3 = Book("活着", "余华")

print(b1 == b2)  # True（相同书名）
print(b1 == b3)  # False（不同书名）
