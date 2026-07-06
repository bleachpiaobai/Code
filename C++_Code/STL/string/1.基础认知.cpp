#include <iostream>
#include <string>
using namespace std;

int main() {
    // 1. 默认构造
    string s1;
    cout << "s1 (default): \"" << s1 << "\", length=" << s1.length() << endl;

    // 2. C-字符串构造
    string s2("Hello");
    cout << "s2 (C-string): \"" << s2 << "\"" << endl;

    // 3. 重复字符构造
    string s3(5, 'A');
    cout << "s3 (5x'A'): \"" << s3 << "\"" << endl;

    // 4. 拷贝构造
    string s4(s2);
    cout << "s4 (copy s2): \"" << s4 << "\"" << endl;

    // 5. = 赋值
    string s5;
    s5 = s2;
    cout << "s5 (= s2): \"" << s5 << "\"" << endl;

    // 6. c_str() —— 转为 const char*
    const char* cstr = s2.c_str();
    cout << "c_str(): \"" << cstr << "\"" << endl;

    // 7. empty / size
    cout << "s2 empty=" << s2.empty() << ", size=" << s2.size()
         << ", length=" << s2.length() << endl;

    return 0;
}
