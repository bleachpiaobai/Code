# ==========================================
# 08-私有变量
# 功能：演示 _ 和 __ 的访问控制
# ==========================================

class Person:
    def __init__(self, name, age, id_card):
        self.name = name       # 公开
        self._age = age        # 受保护（约定）
        self.__id = id_card    # 私有（名称改写）

p = Person("小明", 18, "110101...")

print(p.name)        # 小明  ✅
print(p._age)        # 18    ⚠️ 可以但约定不要
# print(p.__id)      # ❌ AttributeError

# 实际名字被改成了 _Person__id
print(p._Person__id) # 110101... （但不建议这样用）
