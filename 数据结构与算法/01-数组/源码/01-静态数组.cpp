// 静态数组 —— 最简单的数据结构
// 特点：大小固定，栈上分配，访问 O(1)

#include <iostream>
using namespace std;

int main()
{
    // 声明并初始化
    int arr[5] = {10, 20, 30, 40, 50};

    // 查：遍历
    cout << "遍历数组: ";
    for (int i = 0; i < 5; i++)
        cout << arr[i] << " ";
    cout << endl;

    // 查：按下标访问 O(1)
    cout << "arr[2] = " << arr[2] << endl;

    // 改：修改指定位置
    arr[2] = 99;
    cout << "修改后 arr[2] = " << arr[2] << endl;

    // 数组长度
    cout << "数组长度: " << sizeof(arr) / sizeof(arr[0]) << endl;

    return 0;
}
