// do-while 循环 — 至少执行一次
#include <iostream>
using namespace std;

int main() {
    // 1. 基本 do-while: 输出1-10
    cout << "--- 输出1到10 ---" << endl;
    int i = 1;
    do {
        cout << i << " ";
        ++i;
    } while (i <= 10);
    cout << endl;

    // 2. 至少执行一次的特性
    cout << "\n--- 条件从开始就不成立 ---" << endl;
    int x = 100;
    cout << "while:   ";
    int j = x;
    while (j <= 10) {     // 条件不成立，一次都不执行
        cout << j << " ";
        ++j;
    }
    cout << "(没有输出)" << endl;

    cout << "do-while: ";
    int k = x;
    do {
        cout << k << " ";  // 至少执行一次
        ++k;
    } while (k <= 10);
    cout << "(至少执行了一次)" << endl;

    // 3. 累加求和
    cout << "\n--- 1到50求和 ---" << endl;
    int sum = 0, n = 1;
    do {
        sum += n;
        ++n;
    } while (n <= 50);
    cout << "1 + 2 + ... + 50 = " << sum << endl;

    // 4. 菜单驱动示例
    cout << "\n--- 简单菜单 (至少显示一次) ---" << endl;
    int choice;
    do {
        cout << "\n===== 菜单 =====" << endl;
        cout << "1. 查看余额" << endl;
        cout << "2. 存钱" << endl;
        cout << "3. 取钱" << endl;
        cout << "0. 退出" << endl;
        cout << "请选择: ";
        cin >> choice;

        switch (choice) {
            case 1: cout << "您的余额为: 100元" << endl; break;
            case 2: cout << "存钱成功" << endl; break;
            case 3: cout << "取钱成功" << endl; break;
            case 0: cout << "再见!" << endl; break;
            default: cout << "无效选择!" << endl; break;
        }
    } while (choice != 0);

    return 0;
}
