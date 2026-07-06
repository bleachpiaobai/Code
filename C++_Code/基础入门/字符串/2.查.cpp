// 字符串查找与访问
#include <iostream>
#include <string>
using namespace std;

int main() {
    string str = "Hello C++ World, C++ is fun!";
    cout << "原字符串: " << str << endl;
    cout << "长度 size() = " << str.size() << endl;
    cout << "是否为空 empty() = " << str.empty() << endl;  // 0表示非空

    // 1. [] 下标访问
    cout << "\n--- [] 下标访问 ---" << endl;
    for (size_t i = 0; i < str.size(); ++i) {
        cout << "str[" << i << "] = '" << str[i] << "'" << endl;
        if (i == 5) break;  // 只显示前6个字符
    }

    // 2. at() 访问（带边界检查）
    cout << "\n--- at() 访问 ---" << endl;
    cout << "str.at(6) = '" << str.at(6) << "'" << endl;
    try {
        cout << str.at(100) << endl;  // 越界，抛异常
    } catch (const out_of_range& e) {
        cout << "at() 越界异常: " << e.what() << endl;
    }

    // 3. find() 正向查找
    cout << "\n--- find() 正向查找 ---" << endl;
    size_t pos = str.find("C++");
    if (pos != string::npos) {
        cout << "第一次出现 \"C++\" 的位置: " << pos << endl;
    }
    pos = str.find("C++", pos + 1);  // 从pos+1继续找
    if (pos != string::npos) {
        cout << "第二次出现 \"C++\" 的位置: " << pos << endl;
    }

    // 查找不存在的子串
    pos = str.find("Java");
    if (pos == string::npos) {
        cout << "\"Java\" 未找到 (npos = " << string::npos << ")" << endl;
    }

    // 4. rfind() 反向查找
    cout << "\n--- rfind() 反向查找 ---" << endl;
    pos = str.rfind("C++");
    cout << "最后一次出现 \"C++\" 的位置: " << pos << endl;

    return 0;
}
