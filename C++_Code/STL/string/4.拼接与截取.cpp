#include <iostream>
#include <string>
using namespace std;

int main() {
    // 1. + 拼接
    string s1 = "Hello";
    string s2 = "World";
    string s3 = s1 + ", " + s2 + "!";
    cout << "Concatenation: \"" << s3 << "\"" << endl;

    // 2. substr() —— 子串截取
    string sub = s3.substr(7, 5);  // 从位置7开始取5个字符 -> "World"
    cout << "substr(7,5): \"" << sub << "\"" << endl;

    sub = s3.substr(0, 5);        // "Hello"
    cout << "substr(0,5): \"" << sub << "\"" << endl;

    sub = s3.substr(7);           // 从7到末尾 -> "World!"
    cout << "substr(7):   \"" << sub << "\"" << endl;

    // 3. compare() —— 比较
    string a = "apple";
    string b = "banana";
    int ret = a.compare(b);
    if (ret == 0)
        cout << "\"" << a << "\" == \"" << b << "\"" << endl;
    else if (ret < 0)
        cout << "\"" << a << "\" < \"" << b << "\"" << endl;
    else
        cout << "\"" << a << "\" > \"" << b << "\"" << endl;

    // operator== 更直观
    cout << "a == a: " << (a == a) << endl;
    cout << "a != b: " << (a != b) << endl;

    return 0;
}
