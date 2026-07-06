// 指针/5.指针与函数.cpp
// 功能：地址传递 — swap(int* a, int* b) 真的能交换
// 编译：g++ -std=c++11 5.指针与函数.cpp -o 5.指针与函数

#include <iostream>
using namespace std;

// 地址传递：通过指针间接修改实参
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    cout << "  swap() 内部：*a = " << *a << ", *b = " << *b << endl;
}

int main() {
    int x = 5, y = 10;

    cout << "调用前：x = " << x << ", y = " << y << endl;

    swap(&x, &y);  // 传入地址

    cout << "调用后：x = " << x << ", y = " << y << endl;
    cout << "结论：通过指针传递，成功交换了实参的值！" << endl;

    return 0;
}
