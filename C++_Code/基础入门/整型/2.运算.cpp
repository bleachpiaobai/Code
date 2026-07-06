/*
 * 文件: 2.运算.cpp
 * 说明: 演示整型的 + - * / % 运算，以及整数除法的截断
 * 编译: g++ -std=c++11 "2.运算.cpp" -o IntArith
 */

#include <iostream>
using namespace std;

int main() {
    int a = 17;
    int b = 5;

    cout << "a = " << a << ", b = " << b << endl;

    // 基本算术运算
    cout << "\n=== 基本算术运算 ===" << endl;
    cout << "a + b = " << (a + b) << "   (加法)" << endl;
    cout << "a - b = " << (a - b) << "   (减法)" << endl;
    cout << "a * b = " << (a * b) << "   (乘法)" << endl;
    cout << "a / b = " << (a / b) << "   (除法，整数截断)" << endl;
    cout << "a % b = " << (a % b) << "   (取模/求余)" << endl;

    // 整数除法截断：结果直接舍去小数部分
    cout << "\n=== 整数除法截断演示 ===" << endl;
    cout << "7 / 3 = " << (7 / 3) << "    (实际 2.333，截断为 2)" << endl;
    cout << "20 / 6 = " << (20 / 6) << "   (实际 3.333，截断为 3)" << endl;
    cout << "100 / 3 = " << (100 / 3) << "  (实际 33.333，截断为 33)" << endl;

    // 负数的取模运算
    cout << "\n=== 负数取模 ===" << endl;
    cout << "-17 % 5 = " << (-17 % 5) << endl;
    cout << "17 % -5 = " << (17 % -5) << endl;

    // 综合计算
    cout << "\n=== 综合运算 ===" << endl;
    int result = (a + b) * 2 - 10 / 3;
    cout << "(a + b) * 2 - 10 / 3 = " << result << endl;

    return 0;
}
