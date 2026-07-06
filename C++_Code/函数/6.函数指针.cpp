// 函数/6.函数指针.cpp
// 功能：定义函数指针 int (*p)(int,int)，赋值，调用
// 编译：g++ -std=c++11 6.函数指针.cpp -o 6.函数指针

#include <iostream>
using namespace std;

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }

int main() {
    // 定义函数指针：指向返回 int、参数为两个 int 的函数
    int (*p)(int, int);

    // 指向 add 函数
    p = add;
    cout << "p(10, 5) = " << p(10, 5) << endl;  // 15

    // 指向 sub 函数
    p = sub;
    cout << "p(10, 5) = " << p(10, 5) << endl;  // 5

    // 指向 mul 函数
    p = mul;
    cout << "p(10, 5) = " << p(10, 5) << endl;  // 50

    // 函数指针作为参数的用法演示
    cout << "函数指针可像普通函数一样调用" << endl;

    return 0;
}
