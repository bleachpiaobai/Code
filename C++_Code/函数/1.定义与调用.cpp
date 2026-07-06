// 函数/1.定义与调用.cpp
// 功能：函数定义、调用、返回值
// 编译：g++ -std=c++11 1.定义与调用.cpp -o 1.定义与调用

#include <iostream>
using namespace std;

// 函数定义：返回两个整数的和
int add(int a, int b) {
    return a + b;
}

int main() {
    int x = 10, y = 20;

    // 调用函数并接收返回值
    int result = add(x, y);

    cout << "x = " << x << ", y = " << y << endl;
    cout << "add(x, y) = " << result << endl;

    // 直接使用返回值
    cout << "add(100, 200) = " << add(100, 200) << endl;

    // 嵌套调用
    cout << "add(add(1,2), add(3,4)) = " << add(add(1,2), add(3,4)) << endl;

    return 0;
}
