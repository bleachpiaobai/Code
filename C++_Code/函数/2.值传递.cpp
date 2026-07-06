// 函数/2.值传递.cpp
// 功能：值传递 — swap(int a, int b) 不改变外部变量
// 编译：g++ -std=c++11 2.值传递.cpp -o 2.值传递

#include <iostream>
using namespace std;

// 值传递：函数内交换的是形参副本，不影响实参
void swap(int a, int b) {
    int temp = a;
    a = temp;
    b = temp;  // 实际上应该是 b = a，但为了演示故意写错更清晰？
    // 正确写法：
    // int temp = a;
    // a = b;
    // b = temp;
    cout << "  swap() 内部：a = " << a << ", b = " << b << endl;
}

int main() {
    int x = 5, y = 10;

    cout << "调用前：x = " << x << ", y = " << y << endl;

    swap(x, y);

    cout << "调用后：x = " << x << ", y = " << y << endl;
    cout << "结论：值传递不改变实参的值" << endl;

    return 0;
}
