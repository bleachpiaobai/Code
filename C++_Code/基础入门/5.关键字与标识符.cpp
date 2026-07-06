/*
 * 文件: 5.关键字与标识符.cpp
 * 说明: 演示合法的和非法的标识符命名
 * 编译: g++ -std=c++11 5.关键字与标识符.cpp -o Identifier
 */

#include <iostream>
using namespace std;

int main() {
    cout << "=== 合法的标识符 ===" << endl;

    // 合法：字母开头
    int age = 20;
    double salary = 8500.50;
    string userName = "Alice";

    // 合法：下划线开头
    int _count = 10;
    int _temp_value = 36;

    // 合法：包含数字
    int student1 = 1001;
    int score2 = 95;

    // 合法：大小写敏感
    int Value = 1;
    int value = 2;

    cout << "age = " << age << endl;
    cout << "salary = " << salary << endl;
    cout << "userName = " << userName << endl;
    cout << "_count = " << _count << endl;
    cout << "_temp_value = " << _temp_value << endl;
    cout << "student1 = " << student1 << endl;
    cout << "score2 = " << score2 << endl;
    cout << "Value (大写) = " << Value << ", value (小写) = " << value << endl;

    cout << "\n=== 非法的标识符（注释说明，不编译） ===" << endl;
    // int 123abc;      // 错误：不能以数字开头
    // int my var;      // 错误：不能包含空格
    // int int;         // 错误：int 是关键字
    // int return;      // 错误：return 是关键字
    // int a@b;         // 错误：不能包含特殊符号（_ 除外）
    // int class;       // 错误：class 是关键字

    cout << "上面展示了几种非法的标识符命名方式，已注释无法编译。" << endl;

    return 0;
}
