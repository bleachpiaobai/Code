// 冒泡排序算法
#include <iostream>
#include <iomanip>  // for setw
using namespace std;

int main() {
    // 1. 输入待排序数组
    const int SIZE = 8;
    int arr[SIZE];

    cout << "请输入" << SIZE << "个整数: ";
    for (int i = 0; i < SIZE; ++i) {
        cin >> arr[i];
    }

    // 2. 输出原始数组
    cout << "\n原始数组: ";
    for (int i = 0; i < SIZE; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // 3. 冒泡排序 (升序)
    // 外层循环: n-1 轮比较
    for (int i = 0; i < SIZE - 1; ++i) {
        // 内层循环: 每轮比较相邻元素
        // 每轮结束后，最大的元素会"冒泡"到最后
        bool swapped = false;  // 优化：标记是否发生交换

        for (int j = 0; j < SIZE - 1 - i; ++j) {
            if (arr[j] > arr[j + 1]) {
                // 交换相邻元素
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }

        // 输出每轮结果
        cout << "第" << (i + 1) << "轮: ";
        for (int k = 0; k < SIZE; ++k) {
            cout << arr[k] << " ";
        }
        cout << endl;

        // 如果没有发生交换，说明已经有序，提前结束
        if (!swapped) {
            cout << "数组已有序，提前结束!" << endl;
            break;
        }
    }

    // 4. 输出排序结果
    cout << "\n升序排序结果: ";
    for (int i = 0; i < SIZE; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // 5. 降序排序 (在同一数组上演示)
    cout << "\n--- 降序排序 (再排序一次) ---" << endl;
    int desc[SIZE];
    for (int i = 0; i < SIZE; ++i) {
        desc[i] = arr[i];
    }

    for (int i = 0; i < SIZE - 1; ++i) {
        for (int j = 0; j < SIZE - 1 - i; ++j) {
            if (desc[j] < desc[j + 1]) {  // 改为小于号实现降序
                int temp = desc[j];
                desc[j] = desc[j + 1];
                desc[j + 1] = temp;
            }
        }
    }

    cout << "降序排序结果: ";
    for (int i = 0; i < SIZE; ++i) {
        cout << desc[i] << " ";
    }
    cout << endl;

    return 0;
}
