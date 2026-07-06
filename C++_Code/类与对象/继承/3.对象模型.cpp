#include <iostream>
using namespace std;

class Base {
public:
    int a;
    int b;

    void func1() {}
};

class Derived : public Base {
public:
    int c;

    void func2() {}
};

class Empty {};

int main() {
    cout << "sizeof(int) = " << sizeof(int) << endl;

    cout << "\n=== 对象模型大小 ===" << endl;
    cout << "Base 大小:    " << sizeof(Base) << " 字节 (2个int)" << endl;
    cout << "Derived 大小: " << sizeof(Derived) << " 字节 (3个int)" << endl;
    cout << "Empty 大小:   " << sizeof(Empty) << " 字节 (占位, 至少1字节)" << endl;

    // 演示派生类对象包含基类所有成员
    Derived d;
    d.a = 10;   // Base 的成员
    d.b = 20;   // Base 的成员
    d.c = 30;   // Derived 的成员

    cout << "\n派生类对象中:\n"
         << "  基类部分: a=" << d.a << " b=" << d.b << "\n"
         << "  派生类部分: c=" << d.c << endl;

    cout << "\n派生类对象由 [基类部分 + 派生类部分] 组成" << endl;
    return 0;
}
