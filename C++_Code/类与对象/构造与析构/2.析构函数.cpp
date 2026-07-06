#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;

public:
    Person(const string& n) : name(n) {
        cout << "构造函数: " << name << endl;
    }

    // 析构函数: 对象销毁时自动调用
    ~Person() {
        cout << "析构函数: " << name << endl;
    }
};

void testLocal() {
    Person local("局部对象");
    cout << "--- 函数即将结束 ---" << endl;
}   // local 在此销毁

int main() {
    cout << "=== main 开始 ===" << endl;

    Person p1("main中的对象");

    cout << "--- 调用 testLocal ---" << endl;
    testLocal();
    cout << "--- testLocal 返回 ---" << endl;

    // 堆上对象需要手动 delete 才会析构
    Person* p2 = new Person("堆对象");
    delete p2;
    cout << "堆对象已释放" << endl;

    cout << "=== main 即将结束 ===" << endl;
    return 0;
}   // p1 在此销毁
