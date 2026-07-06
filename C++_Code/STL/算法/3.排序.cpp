#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>   // greater<int>()
using namespace std;

void print(const char* msg, const vector<int>& v) {
    cout << msg;
    for (int x : v) cout << x << " ";
    cout << endl;
}

int main() {
    vector<int> v = {5, 1, 9, 3, 7, 2};

    // 1. sort() —— 默认升序
    sort(v.begin(), v.end());
    print("Ascending:  ", v);

    // 2. sort() —— 降序（greater<int>）
    sort(v.begin(), v.end(), greater<int>());
    print("Descending: ", v);

    // 3. sort() —— 自定义 lambda 降序
    sort(v.begin(), v.end(), [](int a, int b) { return a > b; });
    print("Lambda >:   ", v);

    // 4. reverse() —— 反转
    reverse(v.begin(), v.end());
    print("Reversed:   ", v);

    // 5. partial sort 演示（已排序，显式 reverse）
    vector<int> v2 = {8, 3, 6, 1, 9, 2};
    sort(v2.begin(), v2.end());
    reverse(v2.begin(), v2.end());
    print("Desc v2:    ", v2);

    return 0;
}
