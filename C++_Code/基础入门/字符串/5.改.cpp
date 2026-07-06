// 字符串修改操作
#include <iostream>
#include <string>
#include <cstring> // for strlen
using namespace std;

int main() {
    // 1. = 赋值
    cout << "--- 赋值 = ---" << endl;
    string s1 = "Original";
    cout << "初始: " << s1 << endl;
    s1 = "Modified";
    cout << "重新赋值: " << s1 << endl;

    // 2. replace() 替换
    cout << "\n--- replace() ---" << endl;
    string s2 = "I like Java";
    s2.replace(7, 4, "C++");  // 从索引7起替换4个字符
    cout << "replace(7, 4, \"C++\"): " << s2 << endl;

    string s3 = "*****";
    s3.replace(1, 3, 3, '#');  // 用3个'#'替换位置1-3
    cout << "replace(1, 3, 3, '#'): " << s3 << endl;

    // 3. substr() 提取子串
    cout << "\n--- substr() ---" << endl;
    string s4 = "Hello C++ World";
    string sub1 = s4.substr(6, 3);   // 从索引6起取3个字符
    cout << "substr(6, 3): " << sub1 << endl;
    string sub2 = s4.substr(6);      // 从索引6取到末尾
    cout << "substr(6): " << sub2 << endl;

    // 4. c_str() 转为C风格字符串
    cout << "\n--- c_str() ---" << endl;
    string s5 = "Convert me";
    const char* cstr = s5.c_str();
    cout << "c_str() 长度: " << strlen(cstr) << endl;
    cout << "c_str() 内容: " << cstr << endl;

    // 5. swap() 交换两个字符串
    cout << "\n--- swap() ---" << endl;
    string a = "First";
    string b = "Second";
    cout << "交换前: a=" << a << ", b=" << b << endl;
    a.swap(b);
    cout << "交换后: a=" << a << ", b=" << b << endl;

    // 也可以用非成员函数版本
    swap(a, b);
    cout << "swap(a,b) 再次交换: a=" << a << ", b=" << b << endl;

    return 0;
}
