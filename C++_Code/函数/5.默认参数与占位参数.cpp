// 函数/5.默认参数与占位参数.cpp
// 功能：默认参数（从右向左规则）、占位参数
// 编译：g++ -std=c++11 5.默认参数与占位参数.cpp -o 5.默认参数与占位参数

#include <iostream>
using namespace std;

// 默认参数：必须从右向左连续提供
// 错误写法：void func(int a = 10, int b);
int func(int a, int b = 20, int c = 30) {
    return a + b + c;
}

// 占位参数：函数调用时必须提供该参数，但函数体不用
void placeholder(int a, int) {
    cout << "a = " << a << "，占位参数已提供但未使用" << endl;
}

int main() {
    cout << "func(1)       = " << func(1) << endl;       // a=1, b=20, c=30
    cout << "func(1, 2)    = " << func(1, 2) << endl;    // a=1, b=2,  c=30
    cout << "func(1, 2, 3) = " << func(1, 2, 3) << endl;// a=1, b=2,  c=3

    placeholder(5, 0);  // 占位参数必须传值

    return 0;
}
