#include <iostream>
using namespace std;

class Base {
public:
    int pub = 1;

protected:
    int pro = 2;

private:
    int pri = 3;
};

class Derived : public Base {
public:
    void test() {
        cout << "子类内部: pub=" << pub;   // 可访问
        cout << " pro=" << pro;            // 可访问 (protected)
        // cout << pri;                    // 不可访问 (private)
        cout << endl;
    }
};

int main() {
    Base b;
    cout << "public  : 类内外都可访问: " << b.pub << endl;
    // b.pro = 20;   // 编译错误, protected 类外不可访问
    // b.pri = 30;   // 编译错误, private 类外不可访问

    Derived d;
    d.test();
    cout << "通过子类仍可访问 public: " << d.pub << endl;
    // d.pro = 200;  // 编译错误, protected 对类外仍不可见

    cout << "\n总结: public内外都可用, protected子类可用, private仅自己可用" << endl;
    return 0;
}
