// 赋值运算符
#include <iostream>
using namespace std;

int main() {
    int a = 10;  // 基本赋值
    cout << "初始 a = " << a << endl;

    // 复合赋值运算符
    a += 5;   // a = a + 5
    cout << "a += 5   => a = " << a << endl;

    a -= 3;   // a = a - 3
    cout << "a -= 3   => a = " << a << endl;

    a *= 2;   // a = a * 2
    cout << "a *= 2   => a = " << a << endl;

    a /= 4;   // a = a / 4
    cout << "a /= 4   => a = " << a << endl;

    a %= 3;   // a = a % 3
    cout << "a %%= 3   => a = " << a << endl;

    // 链式赋值
    cout << "\n--- 链式赋值 ---" << endl;
    int x, y, z;
    x = y = z = 100;  // 从右向左结合
    cout << "x = y = z = 100" << endl;
    cout << "x = " << x << ", y = " << y << ", z = " << z << endl;

    // 浮点数复合赋值
    cout << "\n--- 浮点数赋值 ---" << endl;
    double d = 10.5;
    d += 2.3;
    cout << "d += 2.3 => d = " << d << endl;

    return 0;
}
