// vector 基本操作
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {3, 1, 4, 1, 5};

    v.push_back(9);     // 末尾添加
    v.push_back(2);

    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << endl;

    cout << "大小: " << v.size() << endl;
    cout << "首: " << v.front() << " 尾: " << v.back() << endl;
    return 0;
}
