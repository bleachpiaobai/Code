/*
 * 文件: 12.字符型.cpp
 * 说明: 演示 char 类型、ASCII 值、转义序列
 * 编译: g++ -std=c++11 12.字符型.cpp -o Char
 */

#include <iostream>
using namespace std;

int main() {
    cout << "=== char 类型声明与输出 ===" << endl;

    char ch1 = 'A';     // 单个字符用单引号
    char ch2 = 'b';
    char ch3 = '5';

    cout << "ch1 = " << ch1 << endl;
    cout << "ch2 = " << ch2 << endl;
    cout << "ch3 = " << ch3 << endl;

    // 获取字符的 ASCII 值（将 char 转为 int）
    cout << "\n=== ASCII 值 ===" << endl;
    cout << "'A' 的 ASCII 值 = " << (int)ch1 << endl;
    cout << "'b' 的 ASCII 值 = " << (int)ch2 << endl;
    cout << "'5' 的 ASCII 值 = " << (int)ch3 << endl;
    cout << "'\\n' 的 ASCII 值 = " << (int)'\n' << endl;

    // 字符参与算术运算（使用 ASCII 值）
    cout << "\n=== 字符运算 ===" << endl;
    char ch = 'A';
    ch = ch + 1;  // 'A'(65) + 1 = 66 = 'B'
    cout << "'A' + 1 = " << ch << endl;

    char lower = 'a' + 2;
    cout << "'a' + 2 = " << lower << " (ASCII: " << (int)lower << ")" << endl;

    // 转义序列演示
    cout << "\n=== 转义序列 ===" << endl;

    // \\n 换行
    cout << "1) 换行符 \\n : 第一行" << endl;
    cout << "   第二行（前面被换行了）" << endl;

    // \\t 制表符
    cout << "2) 制表符 \\t : 姓名\\t年龄" << endl;
    cout << "   张三\\t18" << endl;

    // \\\\ 输出反斜杠本身
    cout << "3) 反斜杠 \\\\ : C:\\\\Users\\\\Alice" << endl;

    // \\' 和 \\" 输出引号
    cout << "4) 单引号 \\' : 输出为 '" << endl;
    cout << "5) 双引号 \\\" : 输出为 \"" << endl;

    // 综合应用：用转义序列输出对齐格式
    cout << "\n=== 成绩单（使用 \\t 对齐）===" << endl;
    cout << "姓名\\t\\t语文\\t数学" << endl;
    cout << "张三\\t\\t95\\t92" << endl;
    cout << "李四\\t\\t88\\t96" << endl;

    return 0;
}
