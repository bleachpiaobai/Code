// 指针基础：& 取地址，* 解引用
#include <iostream>
using namespace std;

int main() {
    int a = 42;
    int* p = &a;

    cout << "a 的值: " << a << endl;
    cout << "a 的地址: " << p << endl;
    cout << "通过指针访问: " << *p << endl;

    *p = 100;  // 通过指针修改
    cout << "修改后 a: " << a << endl;
    return 0;
}
