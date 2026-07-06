#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Hello";

    // 1. += 追加字符 / 字符串
    s += '!';
    s += " World";
    cout << "After += : \"" << s << "\"" << endl;

    // 2. append()
    s.append("!!");
    cout << "After append: \"" << s << "\"" << endl;

    // 3. insert()
    s.insert(5, " C++");
    cout << "After insert: \"" << s << "\"" << endl;

    // 4. erase()
    s.erase(5, 4);          // 删掉 " C++"
    cout << "After erase(5,4): \"" << s << "\"" << endl;

    s.erase(s.size() - 2);  // 删掉 "!!"
    cout << "After erase last2: \"" << s << "\"" << endl;

    // 5. replace()
    s.replace(6, 5, "C++");
    cout << "After replace: \"" << s << "\"" << endl;

    // 6. clear()
    s.clear();
    cout << "After clear: \"" << s << "\", empty=" << s.empty() << endl;

    return 0;
}
