// for 循环
#include <iostream>
#include <iomanip>  // for setw
using namespace std;

int main() {
    // 1. 基本 for 循环: 输出1-10
    cout << "--- 输出1到10 ---" << endl;
    for (int i = 1; i <= 10; ++i) {
        cout << i << " ";
    }
    cout << endl;

    // 2. 累加求和: 1到100
    cout << "\n--- 1到100求和 ---" << endl;
    int sum = 0;
    for (int i = 1; i <= 100; ++i) {
        sum += i;
    }
    cout << "1 + 2 + ... + 100 = " << sum << endl;

    // 3. 递减循环
    cout << "\n--- 倒数: 10到1 ---" << endl;
    for (int i = 10; i >= 1; --i) {
        cout << i << " ";
    }
    cout << endl;

    // 4. 步长不为1
    cout << "\n--- 输出偶数 2-20 (步长2) ---" << endl;
    for (int i = 2; i <= 20; i += 2) {
        cout << i << " ";
    }
    cout << endl;

    // 5. 嵌套循环: 乘法表
    cout << "\n--- 九九乘法表 ---" << endl;
    for (int i = 1; i <= 9; ++i) {
        for (int j = 1; j <= i; ++j) {
            cout << j << "x" << i << "=" << (i * j) << "\t";
        }
        cout << endl;
    }

    // 6. 逗号运算符在 for 中
    cout << "\n--- 逗号运算符: 同时操作多个变量 ---" << endl;
    for (int i = 0, j = 10; i <= j; ++i, --j) {
        cout << "i=" << i << ", j=" << j << endl;
    }

    // 7. for 循环的省略写法
    cout << "\n--- for 省略写法 ---" << endl;
    int k = 1;
    for (; k <= 5; ) {  // 省略初始化和更新
        cout << k << " ";
        ++k;  // 在循环体中更新
    }
    cout << endl;

    return 0;
}
