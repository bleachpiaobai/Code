#include <iostream>
#include <vector>
using namespace std;

void print(const vector<int>& v) {
    for (int x : v) cout << x << " ";
    cout << endl;
}

int main() {
    vector<int> v;

    // push_back —— 尾插
    for (int i = 1; i <= 5; ++i) v.push_back(i * 10);
    cout << "After push_back: ";  print(v);

    // pop_back —— 尾删
    v.pop_back();
    cout << "After pop_back:  ";  print(v);

    // insert —— 指定位置插入
    v.insert(v.begin() + 1, 99);
    cout << "After insert:    ";  print(v);

    v.insert(v.begin() + 2, 3, 88);
    cout << "After insert 3x: ";  print(v);

    // erase —— 指定位置删除
    v.erase(v.begin() + 2);
    cout << "After erase one: ";  print(v);

    v.erase(v.begin() + 1, v.begin() + 3);
    cout << "After erase range: "; print(v);

    // clear —— 清空
    v.clear();
    cout << "After clear: size=" << v.size() << ", empty=" << (v.empty() ? "yes" : "no") << endl;

    return 0;
}
