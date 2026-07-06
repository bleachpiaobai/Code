// 字符串删除操作
#include <iostream>
#include <string>
using namespace std;

int main() {
    // 1. erase() — 删除子串
    cout << "--- erase() ---" << endl;
    string s1 = "Hello C++ World";
    cout << "原字符串: " << s1 << endl;

    s1.erase(5, 4);  // 从索引5起删除4个字符 " C++"
    cout << "erase(5, 4): " << s1 << endl;

    // erase(pos) — 从pos删到末尾
    string s2 = "abcdefg";
    s2.erase(3);
    cout << "erase(3) [删到末尾]: " << s2 << endl;

    // erase(iter) — 删除单个字符
    string s3 = "Hello";
    s3.erase(s3.begin() + 1);  // 删除 'e'
    cout << "erase(begin+1) [删 'e']: " << s3 << endl;

    // erase(first, last) — 删除迭代器区间
    string s4 = "12345678";
    s4.erase(s4.begin() + 2, s4.begin() + 5);  // 删除 '3','4','5'
    cout << "erase(begin+2, begin+5): " << s4 << endl;

    // 2. pop_back() — 删除末尾字符 (C++11)
    cout << "\n--- pop_back() ---" << endl;
    string s5 = "Hello!";
    s5.pop_back();
    cout << "pop_back(): " << s5 << endl;
    s5.pop_back();
    cout << "pop_back() again: " << s5 << endl;

    // 3. clear() — 清空整个字符串
    cout << "\n--- clear() ---" << endl;
    string s6 = "Delete me";
    cout << "清空前: " << s6 << ", size=" << s6.size() << endl;
    s6.clear();
    cout << "清空后: \"" << s6 << "\", size=" << s6.size() << endl;
    cout << "empty() = " << s6.empty() << " (1表示空)" << endl;

    return 0;
}
