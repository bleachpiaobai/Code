#include <iostream>
using namespace std;

class Base {
public:
    int a = 1;
protected:
    int b = 2;
private:
    int c = 3;
};

// public 继承: 基类中 public 仍为 public, protected 仍为 protected
class Pub : public Base {
public:
    void show() {
        cout << "  a=" << a;   // public
        cout << " b=" << b;    // protected
        // cout << " c=" << c; // 不可访问 (private)
    }
};

// protected 继承: 基类中 public/protected 都变为 protected
class Pro : protected Base {
public:
    void show() {
        cout << "  a=" << a;   // -> protected
        cout << " b=" << b;    // -> protected
    }
};

// private 继承: 基类中 public/protected 都变为 private
class Pri : private Base {
public:
    void show() {
        cout << "  a=" << a;   // -> private
        cout << " b=" << b;    // -> private
    }
};

int main() {
    cout << "=== public 继承 ===" << endl;
    Pub pub;
    pub.a = 10;      // 类外可访问 (仍为 public)
    // pub.b = 20;   // 类外不可访问 (protected)
    cout << "pub.a = " << pub.a;
    pub.show();
    cout << endl;

    cout << "=== protected 继承 ===" << endl;
    Pro pro;
    // pro.a = 10;    // 类外不可访问 (变为 protected)
    pro.show();
    cout << endl;

    cout << "=== private 继承 ===" << endl;
    Pri pri;
    // pri.a = 10;    // 类外不可访问 (变为 private)
    pri.show();
    cout << endl;

    cout << "\n继承方式改变基类成员在派生类中对类外的访问权限" << endl;
    return 0;
}
