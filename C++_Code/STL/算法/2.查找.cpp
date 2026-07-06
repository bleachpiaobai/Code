#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40, 50, 30};

    // 1. find() —— 查找第一个匹配元素，返回迭代器
    vector<int>::iterator it = find(v.begin(), v.end(), 30);
    if (it != v.end())
        cout << "find(30) at position " << (it - v.begin()) << ", value=" << *it << endl;
    else
        cout << "30 not found" << endl;

    // 未找到的情况
    it = find(v.begin(), v.end(), 99);
    if (it == v.end())
        cout << "find(99) -> end(), not found" << endl;

    // 2. find_if() —— 按条件查找（lambda 版本）
    it = find_if(v.begin(), v.end(), [](int x) { return x > 35; });
    if (it != v.end())
        cout << "find_if(x > 35): first at position " << (it - v.begin())
             << ", value=" << *it << endl;

    // 查找偶数
    it = find_if(v.begin(), v.end(), [](int x) { return x % 2 == 0; });
    if (it != v.end())
        cout << "find_if(even): first at position " << (it - v.begin())
             << ", value=" << *it << endl;

    return 0;
}
