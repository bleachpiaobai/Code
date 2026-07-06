#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// 普通函数
void printSquare(int x) {
    cout << x * x << " ";
}

int main() {
    vector<int> v = {1, 2, 3, 4, 5};

    // 1. for_each + 普通函数
    cout << "Squares (function): ";
    for_each(v.begin(), v.end(), printSquare);
    cout << endl;

    // 2. for_each + 函数对象
    struct Print {
        void operator()(int x) { cout << x * 2 << " "; }
    };
    cout << "Doubles (functor):  ";
    for_each(v.begin(), v.end(), Print());
    cout << endl;

    // 3. for_each + lambda (C++11)
    cout << "Values (lambda):    ";
    for_each(v.begin(), v.end(), [](int x) {
        cout << x << " ";
    });
    cout << endl;

    // lambda 捕获外部变量
    int sum = 0;
    for_each(v.begin(), v.end(), [&sum](int x) { sum += x; });
    cout << "Sum = " << sum << endl;

    return 0;
}
