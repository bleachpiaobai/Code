// 引用/4.常引用.cpp
// 功能：const int& ref = 10; 绑定到临时量
// 编译：g++ -std=c++11 4.常引用.cpp -o 4.常引用

#include <iostream>
using namespace std;

int main() {
    // 普通引用不能绑定常量或临时量
    // int& ref1 = 10;  // 错误：非常量引用不能绑定到临时量

    // 常引用可以绑定到临时量（字面量、表达式结果等）
    const int& ref2 = 10;
    cout << "const int& ref2 = 10;  ref2 = " << ref2 << endl;

    // 常引用绑定表达式结果
    const int& ref3 = 5 + 7;
    cout << "const int& ref3 = 5+7; ref3 = " << ref3 << endl;

    // 常引用绑定普通变量（只能读不能写）
    int a = 42;
    const int& ref4 = a;
    cout << "const int& ref4 = a;   ref4 = " << ref4 << endl;
    // ref4 = 100;  // 错误：常引用不能修改

    // 常引用的实际用途：函数参数只读传递，避免拷贝又能接收字面量
    cout << "常引用可以绑定字面量、表达式结果和普通变量" << endl;

    return 0;
}
