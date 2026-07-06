// 引用/2.引用作参数.cpp
// 功能：引用传参 swap(int &a, int &b) 成功交换，const 引用只读
// 编译：g++ -std=c++11 2.引用作参数.cpp -o 2.引用作参数

#include <iostream>
using namespace std;

// 引用传递：形参是实参的别名，直接操作实参
void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

// const 引用：只读，不修改
void print(const int& a, const int& b) {
    // a = 100;  // 错误：const 引用不能修改
    cout << "只读打印：a = " << a << ", b = " << b << endl;
}

int main() {
    int x = 5, y = 10;

    cout << "调用前：x = " << x << ", y = " << y << endl;

    swap(x, y);  // 语法和值传递一样简洁，但效果和指针一样

    cout << "调用后：x = " << x << ", y = " << y << endl;
    cout << "结论：引用传递成功交换了实参！" << endl;

    print(x, y);

    return 0;
}
