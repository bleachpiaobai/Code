# **C++ 与 Python 对比速查**

> C++ 和 Python 是两种不同范式的语言，但基本编程概念是相通的。
> 本页帮你**通过已知的 Python 知识来理解对应的 C++ 概念**。

---

## **一、目录结构对照**

| 概念 | C++_Note | Python_Note |
|:----|:---------|:------------|
| 基本数据类型 | [[../基本数据类型/0.章节目录\|C++ 基本数据类型]] | [[../../../Python_Note/基本数据类型/1.基本数据类型\|Python 基本数据类型]] |
| 控制语句 | [[../控制语句/0.章节目录\|C++ 控制语句]] | [[../../../Python_Note/控制语句/0.章节目录\|Python 控制语句]] |
| 函数 | [[../函数/0.章节目录\|C++ 函数]] | [[../../../Python_Note/函数/0.章节目录\|Python 函数]] |
| 类与面向对象 | [[../类与对象/0.章节目录\|C++ 类与对象]] | [[../../../Python_Note/类与面向对象/0.章节目录\|Python 类与面向对象]] |
| 程序入口 | [[../程序入口与模块/1.main函数入口\|C++ main]] | [[../../../Python_Note/程序入口与模块/1.程序入口if__name__\|Python if __name__]] |
| 异常处理 | [[../异常处理/0.章节目录\|C++ 异常]] | [[../../../Python_Note/异常处理/0.章节目录\|Python 异常]] |
| 文件操作 | [[../文件操作/0.章节目录\|C++ 文件]] | [[../../../Python_Note/文件操作/0.章节目录\|Python 文件]] |
| 高级特性 | [[../高级特性/0.章节目录\|C++ 高级特性]] | [[../../../Python_Note/高级特性/0.章节目录\|Python 高级特性]] |

---

## **二、语法对比速查**

### 变量与类型

```cpp
// C++
int x = 5;
double pi = 3.14;
char c = 'A';
bool flag = true;
string s = "hello";
auto y = 10;          // 自动推导
```

```python
# **Python**
x = 5
pi = 3.14
c = 'A'
flag = True
s = "hello"
# **Python 全部自动推导类型**
```

### 输入输出

```cpp
// C++
#include <iostream>
using namespace std;

int x;
cout << "请输入: ";
cin >> x;
cout << "你输入了: " << x << endl;
```

```python
# **Python**
x = input("请输入: ")
print(f"你输入了: {x}")
```

### 条件判断

```cpp
if (x > 0) {
    cout << "正数";
} else if (x < 0) {
    cout << "负数";
} else {
    cout << "零";
}
```

```python
if x > 0:
    print("正数")
elif x < 0:
    print("负数")
else:
    print("零")
```

### 循环

```cpp
// C++ for 循环
for (int i = 0; i < 5; i++) {
    cout << i << endl;
}

// C++ while 循环
int i = 0;
while (i < 5) {
    cout << i << endl;
    i++;
}

// C++ 范围 for (C++11)
int arr[] = {1, 2, 3};
for (int v : arr) {
    cout << v << endl;
}
```

```python
# **Python for 循环**
for i in range(5):
    print(i)

# **Python while 循环**
i = 0
while i < 5:
    print(i)
    i += 1

# **Python for-in 循环**
for v in [1, 2, 3]:
    print(v)
```

### 函数

```cpp
// C++ 函数
int add(int a, int b) {
    return a + b;
}

// 调用
int result = add(3, 5);
```

```python
# **Python 函数**
def add(a, b):
    return a + b

# **调用**
result = add(3, 5)
```

### 类

```cpp
// C++
class Animal {
public:
    string name;
    void speak() {
        cout << "..." << endl;
    }
};

// 继承
class Dog : public Animal {
public:
    void speak() override {
        cout << "汪汪！" << endl;
    }
};

// 创建对象
Dog dog;
dog.name = "旺财";
dog.speak();
```

```python
# **Python**
class Animal:
    def __init__(self, name):
        self.name = name
    def speak(self):
        print("...")

# **继承**
class Dog(Animal):
    def speak(self):
        print("汪汪！")

# **创建对象**
dog = Dog("旺财")
dog.speak()
```

### 异常处理

```cpp
// C++
try {
    throw runtime_error("出错了");
} catch (const exception &e) {
    cout << e.what() << endl;
}
```

```python
# **Python**
try:
    raise ValueError("出错了")
except ValueError as e:
    print(e)
```

---

## **三、C++ 有但 Python 没有的概念**

> 这些是学习 C++ 的**难点**，也是 C++ 和 Python **差异最大**的地方：

| 概念 | 难度 | 说明 |
|:----|:----:|:----|
| [[../高级特性/指针/0.章节目录\|指针]] | ⭐⭐⭐ | 直接操作内存地址，Python 完全隐藏 |
| [[../高级特性/引用/0.章节目录\|引用]] | ⭐⭐ | 变量的别名，Python 传参类似但不同 |
| [[../高级特性/内存管理/0.章节目录\|内存管理]] | ⭐⭐⭐ | new/delete，Python 自动垃圾回收 |
| [[../基本数据类型/数组/0.章节目录\|数组]] | ⭐ | 固定大小，Python 列表更灵活 |
| [[../基本数据类型/结构体/0.章节目录\|结构体]] | ⭐ | Python 用类或字典代替 |
| [[../控制语句/5.do-while循环\|do-while]] | ⭐ | Python 没有此语法 |
| [[../函数/4.函数重载\|函数重载]] | ⭐⭐ | Python 不支持同名参数不同 |
| [[../高级特性/关键字/1.explicit\|explicit]] | ⭐⭐ | 类型转换控制，Python 无此概念 |
| [[../高级特性/关键字/3.static\|static]] | ⭐⭐ | 静态成员/变量，Python 用类变量代替 |

## **四、Python 有但 C++ 没有的概念**

| 概念 | Python | C++ 替代方案 |
|:----|:-------|:-------------|
| 列表推导式 | `[x**2 for x in range(10)]` | `std::transform` + lambda |
| 字典/集合字面量 | `{"a": 1}`, `{1, 2, 3}` | `std::map`, `std::set` |
| 切片操作 | `list[1:5:2]` | 迭代器 + `std::copy` |
| 动态类型 | `x = 1; x = "hello"` | 不支持，但可用 `std::any`(C++17) |
| 装饰器 | `@decorator` | 无直接对应 |
| 生成器/yield | `yield x` | 无直接对应（可用迭代器模拟）|
| with 语句 | `with open() as f:` | 无 RAII 类似，但 C++ 有 RAII 机制 |

---

> 💡 **学习建议**：先看 Python 已经会的概念，再对比 C++ 的写法差异。
> C++ 的指针和内存管理是最大的挑战，花时间攻克它们！
