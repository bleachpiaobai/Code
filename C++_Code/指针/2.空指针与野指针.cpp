// 指针/2.空指针与野指针.cpp
// 功能：nullptr，野指针的危险（注释掉危险部分，展示概念）
// 编译：g++ -std=c++11 2.空指针与野指针.cpp -o 2.空指针与野指针

#include <iostream>
using namespace std;

int main() {
    // === 空指针 ===
    int* p1 = nullptr;   // C++11 推荐用法
    int* p2 = NULL;      // C 风格（本质是 (void*)0 或 0）
    int* p3 = 0;         // 直接赋 0

    cout << "p1 = " << p1 << " (nullptr)" << endl;
    cout << "p2 = " << p2 << " (NULL)" << endl;

    // 解引用空指针会导致崩溃（以下代码危险，注释掉）
    // *p1 = 10;  // 运行时错误！

    // 空指针常用于条件判断
    if (p1 == nullptr) {
        cout << "p1 是空指针，不能使用" << endl;
    }

    // === 野指针 ===
    // 野指针：指向已释放或无效内存的指针
    // 示例1：指向栈上已销毁的变量
    int* wild1;
    // *wild1 = 10;  // 危险！未初始化的指针

    // 示例2：数组越界
    int arr[5] = {0};
    int* wild2 = &arr[5];  // 指向数组末尾之后，合法位置但不应解引用
    cout << "wild2 指向 arr 末尾之后 (不应解引用)" << endl;

    // 示例3：指向已释放的内存
    int* wild3 = new int(100);
    delete wild3;
    // *wild3 = 200;  // 危险！已释放的内存（悬空指针）
    wild3 = nullptr;  // 释放后置空是好习惯

    cout << "空指针和野指针的概念已展示（危险操作已注释）" << endl;
    cout << "结论：指针使用前要初始化，释放后要置空" << endl;

    return 0;
}
