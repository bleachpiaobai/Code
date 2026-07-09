---
tags:
  - comparison
  - python
  - cpp
created: 2026-07-08
---

# Python vs C++ 功能对照表

> 以 Python 的功能为出发点，对比 C++ 中有/无/替代方案。

---

## 目录

1. [[#变量与类型系统|变量与类型系统]]
2. [[#函数|函数]]
3. [[#多返回值|多返回值]]
4. [[#字符串|字符串]]
5. [[#列表 / 数组|列表 / 数组]]
6. [[#字典 / 映射|字典 / 映射]]
7. [[#集合|集合]]
8. [[#条件与循环|条件与循环]]
9. [[#内存管理|内存管理]]
10. [[#面向对象|面向对象]]
11. [[#文件组织|文件组织]]
12. [[#编译与运行|编译与运行]]
13. [[#异常处理|异常处理]]
14. [[#常用标准库对照|常用标准库对照]]
15. [[#综合示例：同样功能的代码对比|综合示例：同样功能的代码对比]]

---

## 变量与类型系统

| Python | C++ | 差异 |
|:-------|:----|:-----|
| `a = 10` | `int a = 10;` | Python 动态类型，C++ 静态类型 |
| `a = "hello"`（随时改类型） | ❌ 不能改 | C++ 变量类型一经声明不可变 |
| `type(x)` | `typeid(x).name()` | Python 运行时反射，C++ RTTI |
| `isinstance(x, int)` | `dynamic_cast<T>(x)` | 类型检查 |
| `a: int = 10`（类型注解） | `int a = 10;` | Python 注解只是提示，C++ 是强约束 |

**结论**：Python 灵活但易出运行时错；C++ 编译期就把类型定死，更安全但写起来啰嗦。

---

## 函数

| 功能 | Python | C++ |
|:-----|:-------|:----|
| 基本定义 | `def add(a, b):` | `int add(int a, int b)` |
| **多返回值** | ✅ `return a, b` | ❌ 无原生支持（用 `pair`/`tuple`/结构体）|
| 默认参数 | `def f(a, b=10):` | `void f(int a, int b = 10)` |
| 关键字参数 | `f(a=1, b=2)` | ❌ 无（只能按位置传参）|
| 可变参数 | `def f(*args, **kwargs)` | `void f(std::initializer_list<int> args)` 受限 |
| 匿名函数 | `lambda x: x * 2` | `[=](int x) { return x * 2; }` |
| 函数重载 | ❌ 不支持（后覆盖） | ✅ `int add(int a); double add(double a);` |
| 返回值类型 | 任意 | 必须声明返回类型（或 `auto`）|
| 嵌套函数 | ✅ | ❌ 不能（可用 Lambda 替代）|

### 多返回值详细对比

```python
# ====== Python：多返回值 ======
def get_user():
    return "张三", 25, "北京"

name, age, city = get_user()   # 元组解包
```

```cpp
// ====== C++ 替代方案 ======

// 方案一：struct（最清晰）
struct UserInfo {
    string name;
    int age;
    string city;
};
UserInfo get_user() {
    return {"张三", 25, "北京"};
}

// 方案二：tuple（类似 Python）
#include <tuple>
std::tuple<string, int, string> get_user() {
    return {"张三", 25, "北京"};
}
auto [name, age, city] = get_user();  // C++17 结构化绑定

// 方案三：输出参数（老风格）
void get_user(string &name, int &age, string &city) {
    name = "张三"; age = 25; city = "北京";
}
```

---

## 字符串

| 功能 | Python | C++ |
|:-----|:-------|:----|
| 类型 | `str` | `std::string`（STL）、`char*`（C风格）|
| 可变性 | ❌ 不可变 | ✅ 可变（可修改字符）|
| 拼接 | `"a" + "b"` | `"a"s + "b"s` |
| 格式化 | `f"{name} is {age}"` | `std::format("{} is {}", name, age)`（C++20）|
| 切片 | `s[1:5:2]` | `s.substr(1, 4)`（不支持步长）|
| 查找 | `s.find("x")` | `s.find("x")` |
| 替换 | `s.replace("a", "b")` | 需用 `std::replace` 或循环 |
| 大小写 | `s.upper() / lower()` | 需用标准库 `std::toupper` 遍历 |
| 多行字符串 | `"""..."""` | `"..."\n"..."` 或用原始字符串 `R"(...)"` |
| 正则 | `import re` | `#include <regex>` |

**结论**：Python 字符串操作更简洁；C++ 功能有但写法复杂，尤其大小写转换等高频操作 C++ 没有直接的方法。

---

## 列表 / 数组

| 功能 | Python（list） | C++（vector / array）|
|:-----|:---------------|:--------------------|
| 类型 | 任意类型混装 | **所有元素类型必须一致** |
| 创建 | `lst = [1, 2, 3]` | `vector<int> v = {1, 2, 3};` |
| 添加 | `lst.append(4)` | `v.push_back(4);` |
| 插入 | `lst.insert(0, "x")` | `v.insert(v.begin(), x);` |
| 删除 | `lst.remove("x")` | 无直接 `remove`，需 `erase`+`remove_if` |
| 长度 | `len(lst)` | `v.size()` |
| 下标访问 | `lst[i]` | `v[i]` 或 `v.at(i)`（带越界检查）|
| 切片 | `lst[1:5]` | ❌ 无直接切片（用迭代器区间）|
| 排序 | `sorted(lst)` / `lst.sort()` | `std::sort(v.begin(), v.end())` |
| 列表推导式 | `[x*2 for x in lst if x>0]` | ❌ 无（用 `std::transform` + `std::copy_if`）|
| 多维 | `matrix = [[1,2],[3,4]]` | `vector<vector<int>> matrix = {{1,2},{3,4}};` |

**结论**：Python 的 list 是王牌，灵活到极致；C++ 的 vector 性能更好但编写复杂得多。

---

## 字典 / 映射

| 功能 | Python（dict） | C++（map / unordered_map）|
|:-----|:--------------|:------------------------|
| 创建 | `d = {"a": 1}` | `map<string,int> m = {{"a",1}};` |
| 访问 | `d["a"]` | `m["a"]` |
| 安全访问 | `d.get("a", 0)` | 没有 `.get()`，需 `find()` 检查 |
| 检查存在 | `"a" in d` | `m.find("a") != m.end()` |
| 删除 | `del d["a"]` 或 `d.pop("a")` | `m.erase("a")` |
| 遍历 | `for k, v in d.items():` | `for (auto &[k, v] : m)`（C++17）|
| 排序 | 默认按插入顺序（3.7+） | `map` 按 key 排序，`unordered_map` 不排序 |

**结论**：Python dict 语法更简洁，尤其是 `.get()` 和 `in`；C++ 需要按键值对观念写更多代码。

---

## 集合

| 功能 | Python（set） | C++（set / unordered_set）|
|:-----|:-------------|:------------------------|
| 创建 | `s = {1, 2, 3}` | `set<int> s = {1, 2, 3};` |
| 添加 | `s.add(4)` | `s.insert(4);` |
| 删除 | `s.remove(4)` | `s.erase(4);` |
| 存在检查 | `4 in s` | `s.find(4) != s.end()` |
| 并集 | `s1 \| s2` | 需用 `std::set_union` |
| 交集 | `s1 & s2` | 需用 `std::set_intersection` |

**结论**：Python 集合运算直接支持运算符，C++ 需要调标准库算法。

---

## 条件与循环

| 功能 | Python | C++ |
|:-----|:-------|:----|
| if | `if a > 0:` | `if (a > 0)` |
| 多分支 | `elif` | `else if` |
| switch | ❌ 无 | ✅ `switch (x) { case 1: break; }` |
| 三目 | `a if cond else b` | `cond ? a : b` |
| for 范围 | `for x in lst:` | `for (auto x : v)`（C++11）|
| for 下标 | `for i in range(n):` | `for (int i = 0; i < n; i++)` |
| while | `while cond:` | `while (cond)` |
| 列表遍历加索引 | `for i, x in enumerate(lst):` | 需手动计数 |

---

## 内存管理

| Python | C++ | 说明 |
|:-------|:----|:-----|
| 自动垃圾回收 | ❌ 手动 `new`/`delete` | Python 不用管内存释放 |
| ❌ 无指针概念 | ✅ 指针、引用 | C++ 可以直接操作内存地址 |
| 所有变量都是引用 | 值类型/引用类型区分 | Python 赋值=贴标签；C++ 赋值=拷贝 |
| ❌ 无 const | ✅ `const int x = 10;` | C++ 可以保证不变性 |
| 浅拷贝/深拷贝手动控制 | 默认浅拷贝（可自定义）| 两者都需要注意深拷贝问题 |

**经典对比：**

```python
# Python：所有变量都是引用
a = [1, 2, 3]
b = a            # b 和 a 指向同一块内存
b.append(4)      # a 也会变
print(a)         # [1, 2, 3, 4]
```

```cpp
// C++：默认是值拷贝
vector<int> a = {1, 2, 3};
auto b = a;          // b 是 a 的独立拷贝
b.push_back(4);      // a 不变
// b 是 [1, 2, 3, 4], a 是 [1, 2, 3]

// 要引用的话：
vector<int> &c = a;  // c 是 a 的引用
c.push_back(4);      // a 也会变
```

---

## 面向对象

| 功能 | Python | C++ |
|:-----|:-------|:----|
| 类定义 | `class Person:` | `class Person { };` |
| 构造函数 | `def __init__(self):` | `Person() { }` |
| 析构函数 | 无（垃圾回收） | `~Person() { }` |
| 访问控制 | 约定：`_x`（保护）`__x`（私有）| 强制：`public:` `protected:` `private:` |
| this/self | `self` 显式传参 | `this` 隐式可用 |
| 继承 | `class A(Base):` | `class A : public Base { };` |
| 多继承 | ✅ 原生支持 | ✅ 支持（菱形问题需 `virtual`）|
| 接口 | 抽象基类 `ABC` | 纯虚函数 `virtual void f() = 0;` |
| 运算符重载 | `__add__` `__str__` 等魔法方法 | `operator+` `operator<<` 运算符函数 |
| 静态方法 | `@staticmethod` | `static` 关键字 |
| 属性/Getter | `@property` | `get()` / `set()` 方法 |
| 多态 | 天然多态（鸭子类型）| 需虚函数 `virtual` + 继承 |

---

## 文件组织

| 方面 | Python | C++ |
|:-----|:-------|:----|
| 文件名 | `mymodule.py` | `mymodule.h` + `mymodule.cpp` |
| 头文件 | ❌ 不需要 | ✅ `.h` 放声明，`.cpp` 放定义 |
| 导入 | `import mymodule` | `#include "mymodule.h"` |
| 包/模块 | `__init__.py` 目录即包 | `namespace mynamespace { }` |
| 编译单元 | 一整个 `.py` 文件 | 每个 `.cpp` 独立编译 |
| 防止重复包含 | 不需要 | `#ifndef` / `#pragma once` |

---

## 编译与运行

| Python | C++ |
|:-------|:----|
| 解释执行（`.py`） | 编译执行（`.cpp` → `.exe`）|
| `python main.py` 直接运行 | `g++ main.cpp -o main && ./main` |
| 无编译步骤 | 每次修改需要重新编译 |
| 开发速度快 | 编译速度慢（大项目）|
| 运行时性能慢（约慢 10-50x）| 运行时性能极快 |
| 跨平台直接运行（有 Python 就行）| 跨平台需要重新编译 |
| 语法错误运行时才发现 | 语法错误编译期就报 |

---

## 异常处理

| 功能 | Python | C++ |
|:-----|:-------|:----|
| 抛出异常 | `raise ValueError("msg")` | `throw std::runtime_error("msg");` |
| 捕获 | `try: ... except ValueError as e:` | `try { } catch (std::exception &e) { }` |
| 最终清理 | `try: ... finally: ...` | `try { } catch { }` 之后继续执行 |
| 异常类型 | 任意类型，通常继承 `Exception` | 任意类型，通常继承 `std::exception` |

---

## 常用标准库对照

| 功能 | Python | C++ |
|:-----|:-------|:----|
| 文件读写 | `open()`, `with` | `fstream`, `ifstream`, `ofstream` |
| 正则 | `re` | `<regex>` |
| JSON | `json` | 无标准库（需 `nlohmann/json` 等第三方）|
| 日期时间 | `datetime` | `<chrono>`（C++11）|
| 随机数 | `random` | `<random>` |
| 系统命令 | `os.system()`, `subprocess` | `system()`, `popen` |
| 线程 | `threading` | `<thread>`（C++11）|
| 网络 | `socket`, `requests` | 无标准 HTTP（需 libcurl 等）|
| 日志 | `logging` | 无标准库（需 spdlog 等）|
| 测试 | `unittest`, `pytest` | `<cassert>`, Google Test（第三方）|

---

## 综合示例：同样功能的代码对比

**任务：从字符串列表里找出包含"py"的元素，转成大写，排序后返回前3个。**

```python
# ====== Python ======
def process(items):
    result = [s.upper() for s in items if "py" in s.lower()]
    result.sort()
    return result[:3]

data = ["Python", "Java", "CPP", "PyTorch", "Pyramid", "Ruby"]
print(process(data))  # ['PYTHON', 'PYTORCH', 'PYRAMID']
```

```cpp
// ====== C++ ======
#include <vector>
#include <string>
#include <algorithm>
#include <cctype>

std::vector<std::string> process(const std::vector<std::string> &items) {
    std::vector<std::string> result;
    for (const auto &s : items) {
        std::string lower = s;
        std::transform(lower.begin(), lower.end(), lower.begin(), ::tolower);
        if (lower.find("py") != std::string::npos) {
            std::string upper = s;
            std::transform(upper.begin(), upper.end(), upper.begin(), ::toupper);
            result.push_back(upper);
        }
    }
    std::sort(result.begin(), result.end());
    if (result.size() > 3) result.resize(3);
    return result;
}
```

---

## 一句话总结

| 方面 | Python | C++ |
|:-----|:-------|:----|
| 上手难度 | 低，读起来像伪代码 | 高，光编译报错就劝退一批人 |
| 开发效率 | ✅ 极高 | ❌ 低（要写更多代码）|
| 运行效率 | ❌ 慢 | ✅ 极快 |
| 适用场景 | 数据分析、脚本、快速原型、AI | 游戏引擎、嵌入式、系统底層、性能敏感 |
| C++ 能做的 Python 不能 | 直接操作硬件、无运行时环境部署 | — |
| Python 能做的 C++ 不能 | 一行代码写完 C++ 20 行的功能 | — |
