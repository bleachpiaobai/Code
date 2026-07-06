// 字符串增加操作
#include <iostream>
#include <string>
using namespace std;

int main() {
    string str = "Hello";
    cout << "初始: " << str << endl;

    // 1. += 运算符
    str += " C++";
    cout << "+= \" C++\": " << str << endl;

    str += '!';
    cout << "+= '!': " << str << endl;

    // 2. append()
    cout << "\n--- append() ---" << endl;
    string s1;
    s1.append("World", 3);  // 追加前3个字符 "Wor"
    cout << "append(\"World\", 3): " << s1 << endl;

    string s2;
    s2.append(5, '-');  // 追加5个 '-'
    cout << "append(5, '-'): " << s2 << endl;

    string s3 = "Hello";
    s3.append(" C++ World", 0, 4);  // 从索引0起取4个字符 " C++"
    cout << "append(\" C++ World\", 0, 4): " << s3 << endl;

    // 3. push_back() 追加单个字符
    cout << "\n--- push_back() ---" << endl;
    string s4 = "ABC";
    s4.push_back('D');
    cout << "push_back('D'): " << s4 << endl;

    // 4. insert() 在指定位置插入
    cout << "\n--- insert() ---" << endl;
    string s5 = "We C++";
    s5.insert(3, "love ");  // 在索引3处插入
    cout << "insert(3, \"love \"): " << s5 << endl;

    string s6 = "abcd";
    s6.insert(1, 3, '*');   // 在索引1处插入3个 '*'
    cout << "insert(1, 3, '*'): " << s6 << endl;

    return 0;
}
