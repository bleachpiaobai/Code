// while 循环
#include <iostream>
using namespace std;

int main() {
    // 1. 基本 while 循环: 输出1-10
    cout << "--- 输出1到10 ---" << endl;
    int i = 1;
    while (i <= 10) {
        cout << i << " ";
        ++i;
    }
    cout << endl;

    // 2. 累加求和: 1+2+...+100
    cout << "\n--- 1到100求和 ---" << endl;
    int sum = 0, n = 1;
    while (n <= 100) {
        sum += n;
        ++n;
    }
    cout << "1 + 2 + ... + 100 = " << sum << endl;

    // 3. 数字逆序输出
    cout << "\n--- 数字逆序 ---" << endl;
    int num;
    cout << "请输入一个正整数: ";
    cin >> num;

    int original = num;
    cout << "逆序输出: ";
    while (num > 0) {
        cout << (num % 10);  // 输出最后一位
        num /= 10;           // 去掉最后一位
    }
    cout << endl;

    // 4. 计算数字位数
    cout << "\n--- 计算位数 ---" << endl;
    int count = 0;
    int temp = original;
    if (temp == 0) {
        count = 1;
    } else {
        while (temp > 0) {
            temp /= 10;
            count++;
        }
    }
    cout << original << " 有 " << count << " 位" << endl;

    // 5. 无限循环的终止条件在循环体内部
    cout << "\n--- 输入密码 (输入0退出) ---" << endl;
    int password;
    while (true) {
        cout << "请输入密码(0退出): ";
        cin >> password;
        if (password == 0) {
            cout << "退出循环" << endl;
            break;
        }
        if (password == 123456) {
            cout << "密码正确!" << endl;
            break;
        }
        cout << "密码错误，请重试。" << endl;
    }

    return 0;
}
