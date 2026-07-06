// 数组基础认知 — 声明、初始化、sizeof
#include <iostream>
using namespace std;

int main() {
    // 1. 声明但不初始化
    int arr1[5];  // 未初始化，含随机值
    cout << "--- 未初始化的数组 ---" << endl;
    for (int i = 0; i < 5; ++i) {
        cout << "arr1[" << i << "] = " << arr1[i] << " (随机值)" << endl;
    }

    // 2. 声明并完全初始化
    cout << "\n--- 完全初始化 ---" << endl;
    int arr2[5] = {1, 2, 3, 4, 5};
    for (int i = 0; i < 5; ++i) {
        cout << "arr2[" << i << "] = " << arr2[i] << endl;
    }

    // 3. 部分初始化 (剩余元素置0)
    cout << "\n--- 部分初始化 ---" << endl;
    int arr3[5] = {10, 20};  // 等价于 {10, 20, 0, 0, 0}
    for (int i = 0; i < 5; ++i) {
        cout << "arr3[" << i << "] = " << arr3[i] << endl;
    }

    // 4. 不指定大小，由编译器推导
    cout << "\n--- 编译器推导大小 ---" << endl;
    int arr4[] = {100, 200, 300, 400};
    cout << "arr4 的元素个数由编译器推导" << endl;
    for (int i = 0; i < 4; ++i) {
        cout << "arr4[" << i << "] = " << arr4[i] << endl;
    }

    // 5. sizeof 获取数组长度 (常用技巧)
    cout << "\n--- sizeof 获取数组长度 ---" << endl;
    int arr5[] = {2, 4, 6, 8, 10, 12, 14};
    size_t len = sizeof(arr5) / sizeof(arr5[0]);

    cout << "sizeof(arr5)       = " << sizeof(arr5) << " 字节" << endl;
    cout << "sizeof(arr5[0])    = " << sizeof(arr5[0]) << " 字节" << endl;
    cout << "数组长度 = " << len << endl;

    cout << "元素: ";
    for (size_t i = 0; i < len; ++i) {
        cout << arr5[i] << " ";
    }
    cout << endl;

    // 6. 全部初始化为0
    cout << "\n--- 全部初始化为0 ---" << endl;
    int arr6[8] = {0};
    for (int i = 0; i < 8; ++i) {
        cout << "arr6[" << i << "] = " << arr6[i] << endl;
    }

    return 0;
}
