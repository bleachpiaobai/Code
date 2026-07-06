// 指针/4.指针与数组.cpp
// 功能：数组名即指针，p++ 遍历，指针运算
// 编译：g++ -std=c++11 4.指针与数组.cpp -o 4.指针与数组

#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int len = sizeof(arr) / sizeof(arr[0]);

    // 数组名是首元素地址
    int* p = arr;  // 等价于 int* p = &arr[0];

    cout << "数组名 arr = " << arr << endl;
    cout << "&arr[0]    = " << &arr[0] << endl;

    // 用指针遍历数组
    cout << "用指针遍历数组：";
    for (int i = 0; i < len; i++) {
        cout << *(p + i) << " ";
    }
    cout << endl;

    // p++ 移动指针
    cout << "p++ 遍历：";
    p = arr;
    for (int i = 0; i < len; i++) {
        cout << *p << " ";
        p++;  // 每次移动 sizeof(int) 字节
    }
    cout << endl;

    // 指针差值 = 元素个数差
    p = &arr[3];
    int* q = &arr[0];
    cout << "arr[3] - arr[0] = " << (p - q) << " 个元素" << endl;

    return 0;
}
