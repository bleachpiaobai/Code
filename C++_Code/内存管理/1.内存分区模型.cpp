// 内存管理/1.内存分区模型.cpp
// 功能：全局变量、静态变量、局部变量地址演示
// 编译：g++ -std=c++11 1.内存分区模型.cpp -o 1.内存分区模型

#include <iostream>
using namespace std;

// 全局变量（静态存储区/数据段）
int g_a = 10;
int g_b = 20;

// 全局常量（代码段或数据段，取决于平台）
const int c_g_a = 100;

int main() {
    // 局部变量（栈区）
    int l_a = 1;
    int l_b = 2;

    // 静态变量（静态存储区）
    static int s_a = 50;
    static int s_b = 60;

    // 局部常量（栈区）
    const int c_l_a = 200;

    cout << "=== 内存地址分区演示 ===" << endl;
    cout << "全局变量 g_a:   " << &g_a << endl;
    cout << "全局变量 g_b:   " << &g_b << endl;
    cout << "静态变量 s_a:   " << &s_a << endl;
    cout << "静态变量 s_b:   " << &s_b << endl;
    cout << "字符串常量:     " << &"hello" << endl;
    cout << "--- 以上地址较低（静态存储区）---" << endl;
    cout << "局部变量 l_a:   " << &l_a << endl;
    cout << "局部变量 l_b:   " << &l_b << endl;
    cout << "--- 以上地址较高（栈区）---" << endl;

    cout << endl;
    cout << "内存四区：代码段、数据段（全局/静态）、堆区、栈区" << endl;

    return 0;
}
