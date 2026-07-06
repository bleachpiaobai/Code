/*
 * 文件: 1.cout输出.cpp
 * 说明: 演示 cout 输出、endl、链式操作 <<
 * 编译: g++ -std=c++11 "1.cout输出.cpp" -o Cout
 */

#include <iostream>
using namespace std;

int main() {
    // 1. 基本输出
    cout << "Hello C++";

    // 2. endl 换行（同时刷新缓冲区）
    cout << endl;

    // 3. 输出多个内容（链式操作 <<）
    cout << "今天是" << "2026年" << "7月5日" << endl;

    // 4. 输出变量
    int x = 10;
    double y = 3.14;
    cout << "x = " << x << ", y = " << y << endl;

    // 5. 输出表达式结果
    cout << "10 + 20 = " << (10 + 20) << endl;
    cout << "3.5 * 2 = " << (3.5 * 2) << endl;

    // 6. 使用 \\n 换行（比 endl 更快，但不刷新缓冲区）
    cout << "第一行\n第二行\n第三行" << endl;

    // 7. 连续链式输出
    cout << "姓名: " << "小明"
         << ", 年龄: " << 18
         << ", 分数: " << 95.5 << endl;

    return 0;
}
