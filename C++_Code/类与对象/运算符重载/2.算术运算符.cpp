#include <iostream>
using namespace std;

class Point {
private:
    int x, y;

public:
    Point(int x = 0, int y = 0) : x(x), y(y) {}

    // operator+
    Point operator+(const Point& p) const {
        return Point(x + p.x, y + p.y);
    }

    // operator-
    Point operator-(const Point& p) const {
        return Point(x - p.x, y - p.y);
    }

    // 标量乘法: Point * n
    Point operator*(int n) const {
        return Point(x * n, y * n);
    }

    // 取负: -Point
    Point operator-() const {
        return Point(-x, -y);
    }

    void show() const {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Point p1(10, 20);
    Point p2(3, 4);

    cout << "p1 = "; p1.show();
    cout << "p2 = "; p2.show();

    cout << "p1 + p2 = "; (p1 + p2).show();
    cout << "p1 - p2 = "; (p1 - p2).show();
    cout << "p1 * 3  = "; (p1 * 3).show();
    cout << "-p1     = "; (-p1).show();

    return 0;
}
