// 函数/4.函数重载.cpp
// 功能：函数重载 — 同名函数，不同参数类型/个数
// 编译：g++ -std=c++11 4.函数重载.cpp -o 4.函数重载

#include <iostream>
using namespace std;

// 重载：参数个数不同
int add(int a, int b) {
    cout << "两个int相加: ";
    return a + b;
}

int add(int a, int b, int c) {
    cout << "三个int相加: ";
    return a + b + c;
}

// 重载：参数类型不同
double add(double a, double b) {
    cout << "两个double相加: ";
    return a + b;
}

int main() {
    cout << add(3, 5) << endl;
    cout << add(3, 5, 7) << endl;
    cout << add(2.5, 3.7) << endl;

    return 0;
}
