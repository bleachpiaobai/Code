#include <iostream>
using namespace std;

class Test {
private:
    int val;

public:
    Test(int v) : val(v) {
        cout << "有参构造: " << val << endl;
    }

    // 拷贝构造函数
    Test(const Test& t) : val(t.val) {
        cout << "拷贝构造: 拷贝 " << t.val << endl;
    }

    ~Test() {
        cout << "析构: " << val << endl;
    }

    int getVal() const { return val; }
};

// 场景1: 值传递 (拷贝实参)
void funcByValue(Test t) {
    cout << "funcByValue 中: " << t.getVal() << endl;
}

// 场景2: 值返回 (拷贝局部对象到临时对象)
Test funcByReturn() {
    Test local(99);
    cout << "funcByReturn 即将返回" << endl;
    return local;
}

int main() {
    Test t1(10);

    // 场景3: 显式拷贝构造
    cout << "\n--- 显式拷贝 ---" << endl;
    Test t2(t1);

    cout << "\n--- 值传递调用 ---" << endl;
    funcByValue(t1);

    cout << "\n--- 值返回调用 ---" << endl;
    Test t3 = funcByReturn();

    cout << "\n--- 程序结束 ---" << endl;
    return 0;
}
