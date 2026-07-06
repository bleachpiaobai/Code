/*
 * 文件: 14.C风格字符串.cpp
 * 说明: 演示 C 风格字符串 (char[])，空终止符，strlen / strcpy / strcmp
 * 编译: g++ -std=c++11 14.C风格字符串.cpp -o CString
 */

#include <iostream>
#include <cstring>   // C 字符串函数 strlen, strcpy, strcmp
using namespace std;

int main() {
    cout << "=== C 风格字符串声明 ===" << endl;

    // 方式1：直接初始化（自动添加 \0）
    char str1[] = "Hello";
    cout << "str1 = " << str1 << endl;

    // 方式2：指定大小
    char str2[20] = "World";
    cout << "str2 = " << str2 << endl;

    // 方式3：逐个字符赋值（必须手动加 \0）
    char str3[] = {'C', '+', '+', '\0'};
    cout << "str3 = " << str3 << endl;

    // 空终止符演示
    cout << "\n=== 空终止符 \\0 ===" << endl;
    char name[] = "C++";
    cout << "字符串 \"" << name << "\" 在内存中: ";
    for (int i = 0; i <= 3; i++) {
        // 将 char 转为 int 显示 ASCII 值
        cout << (int)name[i] << " ";
    }
    cout << " (最后一个 0 是 \\0 终止符)" << endl;

    // strlen: 获取字符串长度（不含 \0）
    cout << "\n=== strlen 获取长度 ===" << endl;
    cout << "strlen(\"" << str1 << "\") = " << strlen(str1) << endl;
    cout << "strlen(\"" << str2 << "\") = " << strlen(str2) << endl;

    // strcpy: 复制字符串
    cout << "\n=== strcpy 复制 ===" << endl;
    char dest[50];
    strcpy(dest, str1);
    cout << "strcpy(dest, str1) -> dest = " << dest << endl;

    // strcmp: 比较字符串（相等返回0）
    cout << "\n=== strcmp 比较 ===" << endl;
    cout << "strcmp(\"abc\", \"abc\") = " << strcmp("abc", "abc") << " (相等)" << endl;
    cout << "strcmp(\"abc\", \"abd\") = " << strcmp("abc", "abd") << " (不同)" << endl;
    cout << "strcmp(\"abc\", \"abb\") = " << strcmp("abc", "abb") << " (不同)" << endl;

    // strcat: 拼接字符串
    cout << "\n=== strcat 拼接 ===" << endl;
    char full[50] = "Hello ";
    strcat(full, "C++");
    cout << "strcat(\"Hello \", \"C++\") = " << full << endl;

    return 0;
}
