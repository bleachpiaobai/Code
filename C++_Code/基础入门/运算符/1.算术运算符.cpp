// 算术运算符
#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 3;

    cout << "a = " << a << ", b = " << b << endl;
    cout << "-------------------" << endl;

    // 基本四则运算
    cout << "a + b = " << (a + b) << "   (加法)" << endl;
    cout << "a - b = " << (a - b) << "   (减法)" << endl;
    cout << "a * b = " << (a * b) << "   (乘法)" << endl;
    cout << "a / b = " << (a / b) << "   (整数除法，截断小数)" << endl;
    cout << "a % b = " << (a % b) << "   (取模/取余)" << endl;

    // 浮点数除法
    double x = 10.0, y = 3.0;
    cout << "\n浮点数: " << x << " / " << y << " = " << (x / y) << endl;

    // 自增运算符
    cout << "\n--- 自增运算符 ---" << endl;
    int c = 5;
    cout << "初始值 c = " << c << endl;
    cout << "前置 ++c = " << ++c << "   (c变为" << c << ")" << endl;

    int d = 5;
    cout << "\n初始值 d = " << d << endl;
    cout << "后置 d++ = " << d++ << "   (d此时为" << d << ")" << endl;

    // 混合运算示例
    cout << "\n--- 混合运算 ---" << endl;
    int result = a + b * 2 - a / b;
    cout << "a + b * 2 - a / b = " << result << "   (注意优先级)" << endl;

    return 0;
}
