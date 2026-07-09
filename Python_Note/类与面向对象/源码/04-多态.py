# ==========================================
# 04-多态
# 功能：演示鸭子类型——不在乎类型，只要有方法就行
# ==========================================

class Duck:
    def speak(self): print("嘎嘎")

class Chicken:
    def speak(self): print("咯咯")

class Person:
    def speak(self): print("你好")

def make_sound(obj):
    obj.speak()  # 只要有 speak 方法，什么类型都行

make_sound(Duck())      # 嘎嘎
make_sound(Chicken())   # 咯咯
make_sound(Person())    # 你好
