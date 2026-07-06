// 一维数组 — 遍历、访问、输入
#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;

    // 1. 输入数组元素
    cout << "请输入" << SIZE << "个整数: ";
    int arr[SIZE];
    for (int i = 0; i < SIZE; ++i) {
        cin >> arr[i];
    }

    // 2. 正序遍历输出
    cout << "\n正序遍历: ";
    for (int i = 0; i < SIZE; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // 3. 逆序遍历输出
    cout << "逆序遍历: ";
    for (int i = SIZE - 1; i >= 0; --i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // 4. 求最大值
    int maxVal = arr[0];
    for (int i = 1; i < SIZE; ++i) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    cout << "最大值: " << maxVal << endl;

    // 5. 求最小值
    int minVal = arr[0];
    for (int i = 1; i < SIZE; ++i) {
        if (arr[i] < minVal) {
            minVal = arr[i];
        }
    }
    cout << "最小值: " << minVal << endl;

    // 6. 求和与平均值
    int sum = 0;
    for (int i = 0; i < SIZE; ++i) {
        sum += arr[i];
    }
    double avg = static_cast<double>(sum) / SIZE;
    cout << "总和: " << sum << endl;
    cout << "平均值: " << avg << endl;

    // 7. 查找特定元素
    int target;
    cout << "\n请输入要查找的元素: ";
    cin >> target;

    bool found = false;
    for (int i = 0; i < SIZE; ++i) {
        if (arr[i] == target) {
            cout << "找到 " << target << "，位置: arr[" << i << "]" << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "未找到 " << target << endl;
    }

    return 0;
}
