/*
 * 文件: 3.类型转换.cpp
 * 说明: 演示隐式类型转换、显式强制转换 (type)、static_cast
 * 编译: g++ -std=c++11 "3.类型转换.cpp" -o TypeCast
 */

#include <iostream>
using namespace std;

int main() {
    cout << "=== 隐式类型转换 ===" << endl;

    // 整数转浮点（隐式）
    int a = 10;
    double d = a;  // int 自动提升为 double
    cout << "int a = " << a << ", 隐式转 double d = " << d << endl;

    // 浮点转整数（隐式，会丢失小数部分）
    double pi = 3.14159;
    int i = pi;  // 小数部分被截断
    cout << "double pi = " << pi << ", 隐式转 int i = " << i << " (丢失小数)" << endl;

    // 不同类型混合运算时的隐式转换
    cout << "\n混合运算: 5 / 2 = " << (5 / 2) << " (整数除法)" << endl;
    cout << "混合运算: 5 / 2.0 = " << (5 / 2.0) << " (int 提升为 double)" << endl;

    // 小类型向大类型自动提升
    short s = 100;
    int result = s + 200;  // short 自动提升为 int
    cout << "\nshort(" << s << ") + int(200) = " << result << endl;

    cout << "\n=== 显式强制转换 (type) ===" << endl;
    double x = 9.8, y = 3.3;
    int sum = (int)x + (int)y;  // C 风格强制转换
    cout << "(int)9.8 + (int)3.3 = " << sum << " (9 + 3 = 12)" << endl;

    cout << "\n=== static_cast (C++ 风格) ===" << endl;
    int m = 15, n = 4;
    double div1 = m / n;                             // 整数除法
    double div2 = static_cast<double>(m) / n;        // C++ 风格转换
    cout << "15 / 4 (整数) = " << div1 << endl;
    cout << "static_cast<double>(15) / 4 = " << div2 << endl;

    // 转换 char 到 int 获取 ASCII
    char ch = 'A';
    cout << "\nchar '" << ch << "' 的 ASCII 值 = " << static_cast<int>(ch) << endl;

    return 0;
}
