// 指针/6.new和delete.cpp
// 功能：new int, new int[5], delete, delete[]
// 编译：g++ -std=c++11 6.new和delete.cpp -o 6.new和delete

#include <iostream>
using namespace std;

int main() {
    // 1. new 单个 int
    int* p1 = new int(42);
    cout << "new int: *p1 = " << *p1 << endl;
    delete p1;     // 释放单个对象
    p1 = nullptr;

    // 2. new 数组
    int* p2 = new int[5];
    for (int i = 0; i < 5; i++) {
        p2[i] = (i + 1) * 10;
    }
    cout << "new int[5]: ";
    for (int i = 0; i < 5; i++) {
        cout << p2[i] << " ";
    }
    cout << endl;
    delete[] p2;   // 释放数组
    p2 = nullptr;

    // 3. 动态分配和释放的完整示例
    int* p3 = new int(99);
    cout << "动态分配的整数: " << *p3 << endl;
    delete p3;
    p3 = nullptr;

    cout << "内存管理完成，所有动态内存已释放" << endl;

    return 0;
}
