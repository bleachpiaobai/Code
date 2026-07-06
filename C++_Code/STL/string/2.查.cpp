#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Hello C++ World, Hello!";

    // 1. find() —— 从左向右查找
    size_t pos = s.find("Hello");
    if (pos != string::npos)
        cout << "First \"Hello\" at position " << pos << endl;
    else
        cout << "\"Hello\" not found" << endl;

    // 从指定位置开始找
    pos = s.find("Hello", pos + 1);
    if (pos != string::npos)
        cout << "Second \"Hello\" at position " << pos << endl;

    // 2. rfind() —— 从右向左查找
    pos = s.rfind("World");
    if (pos != string::npos)
        cout << "Last \"World\" at position " << pos << endl;

    // 3. .at() —— 带边界检查的字符访问
    for (size_t i = 0; i < s.size(); ++i)
        cout << s.at(i);
    cout << endl;

    // 4. npos —— 未找到时的返回值
    pos = s.find("Java");
    if (pos == string::npos)
        cout << "\"Java\" not found, npos = " << string::npos << endl;

    // 越界抛异常演示（取消注释可看效果）
    // cout << s.at(100) << endl;  // throws out_of_range

    return 0;
}
