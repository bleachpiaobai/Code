#include <iostream>
using namespace std;

class Point {
private:
    int x, y;

public:
    Point(int x = 0, int y = 0) : x(x), y(y) {}

    // 友元声明: 让 operator<< 可以访问私有成员
    friend ostream& operator<<(ostream& os, const Point& p);
};

// 全局函数重载 <<
// 参数1: ostream&  (不能是成员函数, 因为 cout 是左操作数)
// 参数2: const Point&
// 返回 ostream& 支持链式输出: cout << a << b
ostream& operator<<(ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

int main() {
    Point p1(10, 20);
    Point p2(30, 40);

    cout << "p1 = " << p1 << endl;
    cout << "p2 = " << p2 << endl;

    // 链式输出, 一次 cout 输出多个对象
    cout << "链式输出: " << p1 << " | " << p2 << endl;

    // 再加上文本说明
    cout << "\noperator<< 必须重载为友元或全局函数, 返回 ostream&" << endl;
    return 0;
}
