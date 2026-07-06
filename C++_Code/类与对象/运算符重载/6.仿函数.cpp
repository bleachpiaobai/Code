#include <iostream>
#include <string>
using namespace std;

// 仿函数 (Functor): 重载了 operator() 的类, 可以像函数一样调用
class Greeter {
public:
    string operator()(const string& name) const {
        return "Hello, " + name + "!";
    }

    // 可以重载多个版本
    int operator()(int a, int b) const {
        return a + b;
    }
};

// 仿函数可以保存状态
class Counter {
private:
    int count = 0;

public:
    int operator()() {
        return ++count;
    }
    void reset() { count = 0; }
};

// 仿函数作为比较器
class Comparator {
public:
    bool operator()(int a, int b) const {
        return a < b;
    }
};

int main() {
    cout << "=== 仿函数基本用法 ===" << endl;
    Greeter g;
    cout << g("张三") << endl;       // 像函数一样调用
    cout << "1 + 2 = " << g(1, 2) << endl;

    cout << "\n=== 仿函数保存状态 ===" << endl;
    Counter c;
    cout << "第1次调用: " << c() << endl;
    cout << "第2次调用: " << c() << endl;
    cout << "第3次调用: " << c() << endl;

    cout << "\n=== 仿函数作为比较器 ===" << endl;
    Comparator cmp;
    cout << boolalpha;
    cout << "3 < 5: " << cmp(3, 5) << endl;
    cout << "7 < 2: " << cmp(7, 2) << endl;

    cout << "\n仿函数可以像函数一样被调用, 且可以保存内部状态" << endl;
    return 0;
}
