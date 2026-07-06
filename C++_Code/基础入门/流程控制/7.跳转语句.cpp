// break 与 continue
#include <iostream>
using namespace std;

int main() {
    // 1. break — 跳出整个循环
    cout << "--- break: 遇到3退出循环 ---" << endl;
    for (int i = 1; i <= 10; ++i) {
        if (i == 3) {
            cout << "遇到" << i << "，break退出!" << endl;
            break;
        }
        cout << i << " ";
    }
    cout << endl;

    // 2. continue — 跳过本次循环剩余语句
    cout << "\n--- continue: 跳过3的输出 ---" << endl;
    for (int i = 1; i <= 10; ++i) {
        if (i == 3) {
            continue;  // 跳过输出3
        }
        cout << i << " ";
    }
    cout << endl;

    // 3. break 在 while 中
    cout << "\n--- while + break: 输入求和，输入0退出 ---" << endl;
    int sum = 0;
    int num;
    while (true) {
        cout << "请输入一个数字(0退出): ";
        cin >> num;
        if (num == 0) {
            break;  // 退出循环
        }
        sum += num;
        cout << "当前总和: " << sum << endl;
    }
    cout << "最终总和: " << sum << endl;

    // 4. continue 在 while 中
    cout << "\n--- while + continue: 只累加正数 ---" << endl;
    sum = 0;
    int count = 0;
    while (count < 5) {
        cout << "请输入数字(负数将被跳过): ";
        cin >> num;
        if (num < 0) {
            cout << "负数已跳过" << endl;
            continue;  // 跳过后面的累加
        }
        sum += num;
        ++count;
    }
    cout << "5个正数的总和: " << sum << endl;

    // 5. break 在嵌套循环中 (只跳出内层)
    cout << "\n--- break在嵌套循环中 ---" << endl;
    for (int i = 1; i <= 3; ++i) {
        cout << "外层 i=" << i << ": ";
        for (int j = 1; j <= 5; ++j) {
            if (j == 3) break;  // 只跳出内层
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}
