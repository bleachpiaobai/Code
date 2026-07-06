/*
 * 文件: 2.cin输入.cpp
 * 说明: 演示 cin >> 获取用户输入（整数和字符串）
 * 编译: g++ -std=c++11 "2.cin输入.cpp" -o Cin
 */

#include <iostream>
#include <string>   // string 头文件
using namespace std;

int main() {
    // 1. 输入整数
    cout << "请输入一个整数: ";
    int num;
    cin >> num;
    cout << "您输入的整数是: " << num << endl;

    // 2. 输入多个值
    cout << "\n请输入两个整数（用空格或回车分隔）: ";
    int a, b;
    cin >> a >> b;
    cout << "a = " << a << ", b = " << b << endl;
    cout << "a + b = " << (a + b) << endl;

    // 3. 输入字符串（遇到空格会停止）
    cout << "\n请输入您的姓名（不含空格）: ";
    string name;
    cin >> name;
    cout << "您好, " << name << "!" << endl;

    // 4. 注意：cin 遇到空格/换行会停止读取
    // 如果输入 "Hello World"，只读到 "Hello"
    cout << "\n再输入一句话（cin >> 只读到空格前）: ";
    string word;
    cin >> word;
    cout << "读取到: " << word << " (空格后的内容被截断)" << endl;

    // 清除输入缓冲区以便后续演示
    cin.ignore(1024, '\n');

    // 5. 使用 getline 读取包含空格的整行
    cout << "\n请输入一句话（可包含空格）: ";
    string line;
    getline(cin, line);
    cout << "您输入的是: " << line << endl;

    return 0;
}
