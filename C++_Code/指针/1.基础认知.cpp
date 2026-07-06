// 指针/1.基础认知.cpp
// 功能：int* p = &a, *p 解引用, 指针大小 sizeof(p)
// 编译：g++ -std=c++11 1.基础认知.cpp -o 1.基础认知

#include <iostream>
using namespace std;

int main() {
    int a = 42;
    // 定义指针变量 p，存储 a 的地址
    int* p = &a;

    cout << "a 的值  = " << a << endl;
    cout << "&a 地址 = " << &a << endl;
    cout << "p 的值  = " << p << endl;
    cout << "*p 解引用 = " << *p << endl;

    // 通过指针修改值
    *p = 100;
    cout << "执行 *p = 100 后，a = " << a << endl;

    // 指针大小（32位=4字节，64位=8字节）
    cout << "sizeof(int*) = " << sizeof(int*) << " 字节" << endl;
    cout << "sizeof(char*) = " << sizeof(char*) << " 字节" << endl;
    cout << "sizeof(double*) = " << sizeof(double*) << " 字节" << endl;
    cout << "结论：所有类型的指针大小相同，取决于平台位数" << endl;

    return 0;
}
