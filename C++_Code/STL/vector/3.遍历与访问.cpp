#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40, 50};

    // 1. operator[] —— 下标访问
    cout << "operator[]: ";
    for (size_t i = 0; i < v.size(); ++i)
        cout << v[i] << " ";
    cout << endl;

    // 2. .at() —— 带边界检查
    cout << ".at():      ";
    for (size_t i = 0; i < v.size(); ++i)
        cout << v.at(i) << " ";
    cout << endl;

    // 越界对比
    // cout << v[100] << endl;          // 未定义行为，不报错
    // cout << v.at(100) << endl;       // 抛出 out_of_range 异常

    // 3. 迭代器遍历
    cout << "iterator:   ";
    for (vector<int>::iterator it = v.begin(); it != v.end(); ++it)
        cout << *it << " ";
    cout << endl;

    // const_iterator
    cout << "const_iter: ";
    for (vector<int>::const_iterator it = v.cbegin(); it != v.cend(); ++it)
        cout << *it << " ";
    cout << endl;

    // 4. 范围 for (C++11)
    cout << "range-for:  ";
    for (int x : v)
        cout << x << " ";
    cout << endl;

    return 0;
}
