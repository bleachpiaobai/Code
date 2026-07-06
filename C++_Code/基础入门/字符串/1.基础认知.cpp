// 字符串基础认知 — 声明与初始化
#include <iostream>
#include <string>
using namespace std;

int main() {
    // 1. C风格字符串
    char cstr[] = "Hello C";
    cout << "C风格字符串: " << cstr << endl;

    // 2. 默认构造
    string s1;
    cout << "默认构造 s1: \"" << s1 << "\"" << endl;

    // 3. 使用字符串字面量初始化
    string s2 = "Hello C++";
    cout << "直接赋值 s2: " << s2 << endl;

    // 4. 拷贝构造
    string s3(s2);
    cout << "拷贝构造 s3(s2): " << s3 << endl;

    // 5. 拷贝赋值
    string s4 = s3;
    cout << "拷贝赋值 s4 = s3: " << s4 << endl;

    // 6. 使用重复字符填充
    string s5(5, '*');
    cout << "重复字符 s5(5, '*'): " << s5 << endl;

    // 7. 取子串构造
    string s6(s2, 0, 5);  // 从s2索引0起取5个字符
    cout << "子串构造 s6(s2,0,5): " << s6 << endl;

    // 8. 输入字符串
    string s7;
    cout << "请输入一个字符串: ";
    cin >> s7;
    cout << "你输入的是: " << s7 << endl;

    return 0;
}
