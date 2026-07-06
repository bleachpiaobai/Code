#include <iostream>
using namespace std;

class Counter {
private:
    static int total;     // 静态成员变量声明 (类内声明)

public:
    Counter()  { ++total; }
    ~Counter() { --total; }

    // 静态成员函数: 只能访问静态成员, 没有 this 指针
    static int getTotal() {
        return total;
    }
};

// 静态成员变量必须在类外定义和初始化
int Counter::total = 0;

int main() {
    // 通过类名直接调用静态成员函数 (无需对象)
    cout << "初始对象数: " << Counter::getTotal() << endl;

    Counter c1;
    Counter c2;
    cout << "创建两个后: " << Counter::getTotal() << endl;

    {
        Counter c3;
        Counter c4;
        cout << "在作用域内: " << Counter::getTotal() << endl;
    }   // c3, c4 析构
    cout << "离开作用域: " << Counter::getTotal() << endl;

    // 也可以通过对象调用 (不推荐)
    cout << "通过对象: " << c1.getTotal() << endl;

    cout << "\n静态成员属于类本身, 所有对象共享, 不需要对象即可访问" << endl;
    return 0;
}
