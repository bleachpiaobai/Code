// 比较运算符
#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 20;

    cout << "a = " << a << ", b = " << b << endl;
    cout << "比较结果用 bool 值表示 (1=true, 0=false)" << endl;
    cout << "----------------------------------------" << endl;

    // 相等与不等
    cout << "(a == b) = " << (a == b) << "   (相等)" << endl;
    cout << "(a != b) = " << (a != b) << "   (不等)" << endl;

    // 大小比较
    cout << "(a <  b) = " << (a <  b) << "   (小于)" << endl;
    cout << "(a >  b) = " << (a >  b) << "   (大于)" << endl;
    cout << "(a <= b) = " << (a <= b) << "   (小于等于)" << endl;
    cout << "(a >= b) = " << (a >= b) << "   (大于等于)" << endl;

    // 相等边界情况
    cout << "\n--- 边界情况 ---" << endl;
    int c = 10;
    cout << "a = " << a << ", c = " << c << endl;
    cout << "(a == c) = " << (a == c) << "   (a == c)" << endl;
    cout << "(a <= c) = " << (a <= c) << "   (a <= c)" << endl;

    // 浮点数比较（注意精度问题）
    double d1 = 0.1 + 0.2;
    double d2 = 0.3;
    cout << "\n0.1 + 0.2 = " << d1 << ", 0.3 = " << d2 << endl;
    cout << "(0.1+0.2 == 0.3) = " << (d1 == d2) << "   (浮点数精度问题!)" << endl;

    // 比较结果可存储
    cout << "\n--- 存储比较结果 ---" << endl;
    bool result = (a < b);
    cout << "bool result = (a < b) => result = " << result << endl;

    return 0;
}
