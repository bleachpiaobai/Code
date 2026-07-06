#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    // 1. 创建 map（键自动排序，键唯一）
    map<string, int> m;

    // 2. insert()
    m.insert(pair<string, int>("Alice", 90));
    m.insert(make_pair("Bob", 85));
    m.insert({"Charlie", 95});

    // 3. [] —— 插入 / 修改
    m["David"] = 88;
    m["Alice"] = 92;  // 修改已有键

    cout << "map contents (auto-sorted by key):" << endl;
    for (const auto& p : m)
        cout << "  " << p.first << " -> " << p.second << endl;

    // 4. find() —— 查找
    map<string, int>::iterator it = m.find("Bob");
    if (it != m.end())
        cout << "Found: " << it->first << " = " << it->second << endl;

    if (m.find("Eve") == m.end())
        cout << "Eve not found" << endl;

    // 5. erase()
    m.erase("Charlie");
    cout << "After erase Charlie:" << endl;
    for (const auto& p : m)
        cout << "  " << p.first << " -> " << p.second << endl;

    // 6. size / empty
    cout << "size=" << m.size() << ", empty=" << m.empty() << endl;

    return 0;
}
