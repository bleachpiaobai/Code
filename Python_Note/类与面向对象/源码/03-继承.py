# ==========================================
# 03-继承
# 功能：演示 class 继承和 super()
# ==========================================

class Animal:
    def __init__(self, name):
        self.name = name
    def speak(self):
        print("...")

class Dog(Animal):
    def speak(self):
        print("汪汪!")

class Cat(Animal):
    def speak(self):
        print("喵喵!")

d = Dog("旺财")
c = Cat("小白")
d.speak()   # 汪汪!
c.speak()   # 喵喵!
print(d.name)  # 旺财（继承的属性）
