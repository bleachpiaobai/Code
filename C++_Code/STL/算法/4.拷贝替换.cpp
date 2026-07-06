#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>   // ostream_iterator
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    vector<int> src(arr, arr + 5);
    vector<int> dst(5);

    // 1. copy() —— 拷贝到目标容器
    copy(src.begin(), src.end(), dst.begin());
    cout << "copy result: ";
    for (int x : dst) cout << x << " ";
    cout << endl;

    // copy 到 ostream_iterator（直接输出）
    cout << "ostream copy: ";
    copy(src.begin(), src.end(), ostream_iterator<int>(cout, " "));
    cout << endl;

    // 2. replace() —— 替换指定值
    vector<int> v = {1, 2, 3, 2, 4, 2, 5};
    replace(v.begin(), v.end(), 2, 99);
    cout << "replace(2->99): ";
    for (int x : v) cout << x << " ";
    cout << endl;

    // 3. replace_if() —— 按条件替换
    vector<int> v2 = {1, 2, 3, 4, 5, 6};
    replace_if(v2.begin(), v2.end(), [](int x) { return x % 2 == 0; }, 0);
    cout << "replace_if(even->0): ";
    for (int x : v2) cout << x << " ";
    cout << endl;

    return 0;
}
