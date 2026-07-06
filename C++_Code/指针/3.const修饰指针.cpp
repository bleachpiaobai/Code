// 指针/3.const修饰指针.cpp
// 功能：const int*, int* const, const int* const 三种形式
// 编译：g++ -std=c++11 3.const修饰指针.cpp -o 3.const修饰指针

#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int b = 20;

    // 1. const int* p — 指向常量的指针（指向的值不可改，指向可改）
    const int* p1 = &a;
    // *p1 = 30;     // 错误：不能通过 p1 修改指向的值
    p1 = &b;          // 可以：改变指向
    cout << "const int*: 可改指向，不可改值" << endl;

    // 2. int* const p — 常量指针（指向不可改，值可改）
    int* const p2 = &a;
    *p2 = 30;         // 可以：修改指向的值
    // p2 = &b;       // 错误：不能改变指向
    cout << "int* const: 不可改指向，可改值，a = " << a << endl;

    // 3. const int* const p — 常指针指向常量（都不可改）
    const int* const p3 = &a;
    // *p3 = 40;      // 错误：不能改值
    // p3 = &b;       // 错误：不能改指向
    cout << "const int* const: 指向和值都不可改" << endl;

    // 记忆技巧：从右向左读，const 修饰它左边的内容
    // const int*  => * 是 p1，int 是类型，const 在 int 前 -> const 修饰 int
    // int* const  => const 修饰 *
    // const int* const => 右边 const 修饰 *, 左边 const 修饰 int

    return 0;
}
