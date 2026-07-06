#include <iostream>
using namespace std;

class Base {
public:
    int val = 10;

    void func() {
        cout << "Base::func()" << endl;
    }

    void func(int n) {
        cout << "Base::func(int) " << n << endl;
    }
};

class Derived : public Base {
public:
    int val = 20;   // 隐藏基类的 val

    // 隐藏基类所有 func 重载
    void func() {
        cout << "Derived::func() val=" << val
             << " (基类val=" << Base::val << ")" << endl;
    }
};

int main() {
    Derived d;

    cout << "=== 同名成员变量 ===" << endl;
    cout << "d.val     = " << d.val << " (派生类)" << endl;
    cout << "d.Base::val = " << d.Base::val << " (基类, 加作用域)" << endl;

    cout << "\n=== 同名成员函数 ===" << endl;
    d.func();           // 调用派生类的 func()
    // d.func(10);      // 编译错误: 被隐藏了
    d.Base::func();     // 调用基类的 func()
    d.Base::func(10);   // 调用基类的 func(int)

    cout << "\n派生类同名成员会隐藏基类所有同名函数, 通过 Base:: 访问" << endl;
    return 0;
}
