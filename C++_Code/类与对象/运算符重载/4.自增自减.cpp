#include <iostream>
using namespace std;

class Counter {
private:
    int val;

public:
    Counter(int v = 0) : val(v) {}

    // 前置 ++ : 返回引用, 允许 (++c) = xxx;
    Counter& operator++() {
        ++val;
        return *this;
    }

    // 后置 ++ : 接受 int 占位参数, 返回旧值的副本
    Counter operator++(int) {
        Counter temp = *this;   // 保存当前值
        ++val;                   // 自增
        return temp;             // 返回旧值
    }

    // 前置 --
    Counter& operator--() {
        --val;
        return *this;
    }

    // 后置 --
    Counter operator--(int) {
        Counter temp = *this;
        --val;
        return temp;
    }

    int getVal() const { return val; }
};

int main() {
    Counter c(10);

    cout << "初始值: " << c.getVal() << endl;

    cout << "前置++: " << (++c).getVal() << " (返回自增后)" << endl;
    cout << "后置++: " << (c++).getVal() << " (返回自增前)" << endl;
    cout << "当前值: " << c.getVal() << endl;

    cout << "前置--: " << (--c).getVal() << endl;
    cout << "后置--: " << (c--).getVal() << endl;
    cout << "当前值: " << c.getVal() << endl;

    cout << "\n前置返回引用, 后置取int占位参数区分" << endl;
    return 0;
}
