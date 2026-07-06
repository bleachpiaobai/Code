#include <iostream>
#include <vector>
using namespace std;

int main() {
    // 1. 无参构造
    vector<int> v1;
    cout << "v1: size=" << v1.size() << ", capacity=" << v1.capacity() << endl;

    // 2. 计数 + 值构造
    vector<int> v2(5, 100);
    cout << "v2(5,100): ";
    for (int i = 0; i < (int)v2.size(); ++i)
        cout << v2[i] << " ";
    cout << "| size=" << v2.size() << ", capacity=" << v2.capacity() << endl;

    // 3. 拷贝构造
    vector<int> v3(v2);
    cout << "v3 (copy of v2): size=" << v3.size() << ", capacity=" << v3.capacity() << endl;

    // 4. 动态扩容观察
    vector<int> v4;
    for (int i = 0; i < 10; ++i) {
        v4.push_back(i);
        cout << "After push_back(" << i << "): size=" << v4.size()
             << ", capacity=" << v4.capacity() << endl;
    }

    return 0;
}
