/*
 * 文件: 1.基础认知.cpp
 * 说明: 演示 short / int / long / long long 类型声明、
 *       sizeof 查看字节大小、范围 limits 宏
 * 编译: g++ -std=c++11 "1.基础认知.cpp" -o IntBasic
 */

#include <iostream>
#include <climits>   // 整型范围宏定义
using namespace std;

int main() {
    cout << "=== 整型类型及其大小 ===" << endl;

    // 声明各类型变量
    short s = 10;
    int i = 20;
    long l = 30;
    long long ll = 40;

    cout << "short s      = " << s << ", 大小: " << sizeof(short) << " 字节" << endl;
    cout << "int i        = " << i << ", 大小: " << sizeof(int) << " 字节" << endl;
    cout << "long l       = " << l << ", 大小: " << sizeof(long) << " 字节" << endl;
    cout << "long long ll = " << ll << ", 大小: " << sizeof(long long) << " 字节" << endl;

    cout << "\n=== 各类型取值范围 (来自 <climits>) ===" << endl;
    cout << "short  范围: " << SHRT_MIN << " ~ " << SHRT_MAX << endl;
    cout << "int    范围: " << INT_MIN << " ~ " << INT_MAX << endl;
    cout << "long   范围: " << LONG_MIN << " ~ " << LONG_MAX << endl;
    cout << "long long 范围: " << LLONG_MIN << " ~ " << LLONG_MAX << endl;

    // unsigned 类型（无符号）
    unsigned int u = 4000000000u;  // 可存比 int 更大的正数
    cout << "\nunsigned int u = " << u << ", 大小: " << sizeof(unsigned int) << " 字节" << endl;
    cout << "unsigned int 最大值: " << UINT_MAX << endl;

    return 0;
}
