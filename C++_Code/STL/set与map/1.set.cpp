#include <iostream>
#include <set>
using namespace std;

int main() {
    // 1. 创建 set（自动排序 + 去重）
    set<int> s;

    // 2. insert()
    s.insert(30);
    s.insert(10);
    s.insert(50);
    s.insert(20);
    s.insert(30);  // 重复，不会被插入
    s.insert(40);

    cout << "set after inserts (auto-sorted, unique): ";
    for (int x : s) cout << x << " ";
    cout << endl;

    // 3. find() —— 查找
    set<int>::iterator it = s.find(20);
    if (it != s.end())
        cout << "Found: " << *it << endl;
    else
        cout << "20 not found" << endl;

    if (s.find(99) == s.end())
        cout << "99 not found" << endl;

    // 4. count() —— 统计出现次数（set 中只能是 0 或 1）
    cout << "count(10) = " << s.count(10) << " (0 or 1 in set)" << endl;
    cout << "count(99) = " << s.count(99) << endl;

    // 5. erase()
    s.erase(20);
    cout << "After erase(20): ";
    for (int x : s) cout << x << " ";
    cout << endl;

    // 删除迭代器指向的元素
    s.erase(s.begin());  // 删掉最小的
    cout << "After erase(begin): ";
    for (int x : s) cout << x << " ";
    cout << endl;

    // 6. size / empty
    cout << "size=" << s.size() << ", empty=" << s.empty() << endl;

    return 0;
}
