/*
 * 文件: 4.常量.cpp
 * 说明: 演示 #define 宏常量 与 const 常量的区别
 * 编译: g++ -std=c++11 4.常量.cpp -o Constant
 */

#include <iostream>
using namespace std;

// #define 宏常量：在预处理阶段直接替换文本，没有类型检查
#define PI 3.14159
#define MAX_SIZE 100
#define GREETING "Hello, C++"

int main() {
    cout << "=== #define 宏常量 ===" << endl;
    cout << "PI = " << PI << endl;
    cout << "MAX_SIZE = " << MAX_SIZE << endl;
    cout << "GREETING = " << GREETING << endl;

    // const 常量：编译期常量，有类型检查，更安全
    const double E = 2.71828;
    const int MONTHS = 12;
    const string APP_NAME = "MyApp";

    cout << "\n=== const 常量 ===" << endl;
    cout << "E = " << E << endl;
    cout << "一年有 " << MONTHS << " 个月" << endl;
    cout << "应用名: " << APP_NAME << endl;

    // const 常量不能被修改（取消注释下面行将导致编译错误）
    // E = 3.0;       // 错误：E 是 const 常量，不能修改

    // #define 没有作用域限制，const 有作用域
    {
        const int BLOCK_CONST = 999;
        cout << "\n块内 const: " << BLOCK_CONST << endl;
    }
    // cout << BLOCK_CONST;  // 错误：超出作用域

    return 0;
}
