#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {1, 2, 3, 2, 4, 2, 5, 2, 6};

    // 1. count() —— 统计指定值出现次数
    int n = count(v.begin(), v.end(), 2);
    cout << "count(2) = " << n << endl;

    n = count(v.begin(), v.end(), 99);
    cout << "count(99) = " << n << endl;

    // 2. count_if() —— 按条件统计
    n = count_if(v.begin(), v.end(), [](int x) { return x % 2 == 0; });
    cout << "count_if(even) = " << n << endl;

    n = count_if(v.begin(), v.end(), [](int x) { return x > 3; });
    cout << "count_if(x > 3) = " << n << endl;

    // 统计小于 3 的元素个数
    n = count_if(v.begin(), v.end(), [](int x) { return x < 3; });
    cout << "count_if(x < 3) = " << n << endl;

    return 0;
}
