// 函数/3.函数声明与多文件.cpp
// 功能：函数前向声明（原型在main之前，定义在main之后）
// 编译：g++ -std=c++11 3.函数声明与多文件.cpp -o 3.函数声明与多文件

#include <iostream>
using namespace std;

// 函数声明（原型）：告诉编译器函数的存在，具体定义在后面
int max(int a, int b);
void printMessage();

int main() {
    int m = max(15, 8);
    cout << "max(15, 8) = " << m << endl;

    printMessage();

    return 0;
}

// 函数定义：在 main 之后
int max(int a, int b) {
    return (a > b) ? a : b;
}

void printMessage() {
    cout << "这是定义在 main 之后的函数！" << endl;
}
