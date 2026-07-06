/*
 * 文件: 1.HelloWorld.cpp
 * 说明: 最基本的C++程序，演示 #include、main 函数、cout 输出
 * 编译: g++ -std=c++11 1.HelloWorld.cpp -o HelloWorld
 */

#include <iostream>   // 输入输出流头文件
using namespace std;  // 使用标准命名空间

// 主函数 —— 程序入口
int main() {
    // 使用 cout 输出字符串到控制台
    // endl 表示换行（end line）
    cout << "Hello World" << endl;

    // 可以输出多个内容
    cout << "欢迎学习C++！" << endl;
    cout << "这是第一个程序。" << endl;

    return 0;  // 返回0表示程序正常结束
}
