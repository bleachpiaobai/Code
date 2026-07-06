#include <iostream>
using namespace std;

class Base {
public:
    Base()  { cout << "Base 构造" << endl; }
    ~Base() { cout << "Base 析构" << endl; }
};

class Derived : public Base {
public:
    Derived()  { cout << "Derived 构造" << endl; }
    ~Derived() { cout << "Derived 析构" << endl; }
};

int main() {
    cout << "=== 创建派生类对象 ===" << endl;
    {
        Derived d;
        cout << "--- 对象使用中 ---" << endl;
    }   // 离开作用域自动析构
    cout << "=== 对象已销毁 ===" << endl;

    cout << "\n结论:\n"
         << "构造顺序: Base (父类) -> Derived (子类)\n"
         << "析构顺序: Derived (子类) -> Base (父类)" << endl;
    return 0;
}
