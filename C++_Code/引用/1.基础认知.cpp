// 引用/1.基础认知.cpp
// 功能：引用作为别名 int& b = a，必须初始化
// 编译：g++ -std=c++11 1.基础认知.cpp -o 1.基础认知

#include <iostream>
using namespace std;

int main() {
    int a = 10;

    // 引用：b 是 a 的别名，必须初始化
    int& b = a;

    cout << "a = " << a << ", b = " << b << endl;
    cout << "&a = " << &a << ", &b = " << &b << endl;
    cout << "a 和 b 地址相同，它们是同一块内存" << endl;

    // 通过引用修改值
    b = 20;
    cout << "执行 b = 20 后，a = " << a << endl;

    // 引用一旦初始化，就不能改变指向（始终是原变量的别名）
    int c = 30;
    b = c;  // 这不是让 b 引用 c，而是把 c 的值赋给 b（即 a）
    cout << "执行 b = c 后，a = " << a << ", c = " << c << endl;

    // int& d;  // 错误！引用必须初始化

    return 0;
}
