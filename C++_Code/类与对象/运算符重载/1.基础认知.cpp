#include <iostream>
using namespace std;

class Point {
private:
    int x, y;

public:
    Point(int x = 0, int y = 0) : x(x), y(y) {}

    // 重载 + 运算符 (成员函数)
    Point operator+(const Point& rhs) const {
        return Point(x + rhs.x, y + rhs.y);
    }

    void show() const {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Point p1(1, 2);
    Point p2(3, 4);

    // 直接使用 + 运算两个对象
    Point p3 = p1 + p2;          // 等价于 p1.operator+(p2)
    cout << "p1 = "; p1.show();
    cout << "p2 = "; p2.show();
    cout << "p1 + p2 = "; p3.show();

    // 连续运算
    Point p4 = p1 + p2 + p3;
    cout << "p1 + p2 + p3 = "; p4.show();

    cout << "\n运算符重载让自定义类型支持内置运算符语义" << endl;
    return 0;
}
