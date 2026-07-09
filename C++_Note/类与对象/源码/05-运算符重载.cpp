// 运算符重载：让自定义类型支持 + - 等运算
#include <iostream>
using namespace std;

class Vector2 {
public:
    int x, y;
    Vector2(int x, int y) : x(x), y(y) {}
    Vector2 operator+(const Vector2& o) {
        return Vector2(x + o.x, y + o.y);
    }
};

int main() {
    Vector2 a(3, 5), b(2, 4);
    Vector2 c = a + b;
    cout << "(" << c.x << ", " << c.y << ")" << endl;  // (5, 9)
    return 0;
}
