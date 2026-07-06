/*
 * 文件: 3.变量.cpp
 * 说明: 演示变量的声明、初始化、赋值、作用域
 * 编译: g++ -std=c++11 3.变量.cpp -o Variable
 */

#include <iostream>
using namespace std;

// 全局变量：在所有函数外部定义，整个程序都可访问
int globalVar = 100;

int main() {
    // 1. 声明并初始化变量
    int a = 10;          // 定义 int 类型变量 a，初始值为 10
    double b = 3.14;     // 定义 double 类型变量 b
    char c = 'X';        // 定义 char 类型变量 c

    cout << "=== 变量声明与初始化 ===" << endl;
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;

    // 2. 先声明，后赋值
    int d;         // 声明，未初始化（含垃圾值）
    d = 42;        // 赋值
    cout << "\n先声明后赋值: d = " << d << endl;

    // 3. 变量可以重新赋值
    a = 99;
    cout << "a 重新赋值为 99，现在 a = " << a << endl;

    // 4. 作用域演示
    cout << "\n=== 作用域演示 ===" << endl;
    cout << "全局变量 globalVar = " << globalVar << endl;

    {
        // 进入内部块作用域
        int localVar = 50;  // 局部变量，仅在花括号内有效
        cout << "内部块中 localVar = " << localVar << endl;
        cout << "内部块中 globalVar = " << globalVar << endl;

        // 内部变量隐藏外部同名变量
        int a = 200;
        cout << "内部块中局部 a 覆盖了外部的 a: " << a << endl;
    }
    // 离开块后 localVar 被销毁
    // cout << localVar;  // 编译错误：localVar 未定义

    cout << "离开块后外部的 a 回到: " << a << endl;

    return 0;
}
