/*
 * 文件: 11.浮点型.cpp
 * 说明: 演示 float 与 double 的精度差异、科学计数法、浮点除法
 * 编译: g++ -std=c++11 11.浮点型.cpp -o Float
 */

#include <iostream>
#include <iomanip>   // 用于 setprecision 控制精度显示
using namespace std;

int main() {
    cout << "=== float 与 double 的大小 ===" << endl;
    cout << "float  大小: " << sizeof(float) << " 字节" << endl;
    cout << "double 大小: " << sizeof(double) << " 字节" << endl;

    // 精度差异演示
    cout << "\n=== 精度对比 ===" << endl;

    float f = 1.0f / 3.0f;
    double d = 1.0 / 3.0;

    cout << fixed << setprecision(10);  // 设置固定小数位数为10
    cout << "float  1/3 = " << f << " (约6-7位有效数字)" << endl;
    cout << "double 1/3 = " << d << " (约15-16位有效数字)" << endl;

    // 科学计数法
    cout << "\n=== 科学计数法 ===" << endl;
    double big = 1.5e8;        // 1.5 * 10^8 = 150000000
    double small = 2.5e-4;     // 2.5 * 10^(-4) = 0.00025
    cout << "1.5e8  = " << big << endl;
    cout << "2.5e-4 = " << small << endl;

    // 浮点数除法
    cout << "\n=== 浮点除法 ===" << endl;
    cout << "10.0 / 3.0 = " << (10.0 / 3.0) << endl;
    cout << "7.0 / 2.0  = " << (7.0 / 2.0) << endl;

    // 浮点数与 0 比较（注意精度问题）
    cout << "\n=== 浮点数精度警告 ===" << endl;
    double result = 0.1 + 0.2;
    cout << "0.1 + 0.2 = " << result << " (可能不是精确的0.3)" << endl;

    return 0;
}
