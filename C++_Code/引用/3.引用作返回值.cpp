// 引用/3.引用作返回值.cpp
// 功能：引用返回，函数调用作为左值（用 static 避免悬空引用）
// 编译：g++ -std=c++11 3.引用作返回值.cpp -o 3.引用作返回值

#include <iostream>
using namespace std;

// 返回静态变量的引用（静态变量生命周期贯穿整个程序）
int& getRef() {
    static int value = 100;  // static 保证函数返回后 value 仍在
    return value;
}

// 错误示范：返回局部变量的引用（危险！）
// int& badRef() {
//     int local = 10;
//     return local;  // local 在函数结束时销毁
// }

int main() {
    // 引用接收返回值
    int& ref = getRef();
    cout << "初始值: " << ref << endl;

    // 函数调用作为左值（通过引用修改静态变量）
    getRef() = 200;
    cout << "执行 getRef() = 200 后: " << ref << endl;

    // 再次调用确认修改生效
    cout << "再次调用 getRef(): " << getRef() << endl;

    cout << "结论：返回引用时，函数调用可出现在赋值号左侧" << endl;

    return 0;
}
