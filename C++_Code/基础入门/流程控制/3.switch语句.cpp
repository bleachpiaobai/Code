// switch 语句
#include <iostream>
using namespace std;

int main() {
    // 1. 基本 switch — 星期判断
    int day;
    cout << "请输入星期(1-7): ";
    cin >> day;

    cout << "今天是: ";
    switch (day) {
        case 1: cout << "星期一" << endl; break;
        case 2: cout << "星期二" << endl; break;
        case 3: cout << "星期三" << endl; break;
        case 4: cout << "星期四" << endl; break;
        case 5: cout << "星期五" << endl; break;
        case 6: cout << "星期六" << endl; break;
        case 7: cout << "星期日" << endl; break;
        default: cout << "无效输入!" << endl; break;
    }

    // 2. case 穿透 (故意省略 break)
    cout << "\n--- case 穿透效果 ---" << endl;
    int num;
    cout << "请输入一个数字(1-3): ";
    cin >> num;

    switch (num) {
        case 1:
            cout << "执行 case 1" << endl;
            // 没有 break，继续执行 case 2
        case 2:
            cout << "执行 case 2" << endl;
            // 没有 break，继续执行 case 3
        case 3:
            cout << "执行 case 3" << endl;
            break;
        default:
            cout << "执行 default" << endl;
            break;
    }

    // 3. 多个 case 共用一个代码块
    cout << "\n--- 多个 case 合并 ---" << endl;
    char grade;
    cout << "请输入等级(A/B/C/D/F): ";
    cin >> grade;

    switch (grade) {
        case 'A':
        case 'B':
        case 'C':
            cout << "及格" << endl;
            break;
        case 'D':
            cout << "需补考" << endl;
            break;
        case 'F':
            cout << "不及格" << endl;
            break;
        default:
            cout << "无效等级" << endl;
            break;
    }

    // 4. switch 中定义变量需要加花括号
    cout << "\n--- switch 中定义变量 ---" << endl;
    int cmd;
    cout << "请输入命令(1/2): ";
    cin >> cmd;

    switch (cmd) {
        case 1: {
            int times = 5;
            cout << "执行命令1，重复" << times << "次" << endl;
            break;
        }
        case 2:
            cout << "执行命令2" << endl;
            break;
        default:
            cout << "未知命令" << endl;
            break;
    }

    return 0;
}
