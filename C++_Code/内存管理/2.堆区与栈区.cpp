// 内存管理/2.堆区与栈区.cpp
// 功能：栈区与堆区分配，生命周期差异
// 编译：g++ -std=c++11 2.堆区与栈区.cpp -o 2.堆区与栈区

#include <iostream>
using namespace std;

// 栈区示例：返回局部指针（危险！）
int* stackFunc() {
    int a = 10;
    return &a;  // 返回局部变量的地址，危险！函数结束后 a 销毁
}

// 堆区示例：返回堆上分配的指针（安全）
int* heapFunc() {
    int* p = new int(20);
    return p;   // 堆上分配的内存不会自动释放
}

int main() {
    cout << "=== 栈区 ===" << endl;
    cout << "栈：由编译器自动管理，存放局部变量、函数参数" << endl;
    cout << "特点：自动分配和释放，大小有限（约几MB）" << endl;
    cout << "生命周期：函数执行期间" << endl;

    // int* p1 = stackFunc();
    // cout << *p1 << endl;  // 危险！访问已释放的内存

    cout << endl;
    cout << "=== 堆区 ===" << endl;
    cout << "堆：由程序员手动管理（new/delete）" << endl;
    cout << "特点：容量大（可达数GB），需手动释放" << endl;
    cout << "生命周期：从 new 到 delete" << endl;

    int* p2 = heapFunc();
    cout << "堆区分配的值: " << *p2 << endl;
    delete p2;  // 必须手动释放
    p2 = nullptr;

    cout << endl;
    cout << "栈区 vs 堆区：栈快但小，堆慢但大" << endl;

    return 0;
}
