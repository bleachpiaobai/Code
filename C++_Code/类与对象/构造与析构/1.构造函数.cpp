#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    // 无参构造函数
    Person() : name("无名"), age(0) {
        cout << "无参构造函数被调用" << endl;
    }

    // 有参构造函数
    Person(const string& n, int a) : name(n), age(a) {
        cout << "有参构造函数被调用: " << name << endl;
    }

    void show() const {
        cout << "name=" << name << " age=" << age << endl;
    }
};

int main() {
    // 1) 无参构造
    Person p1;
    p1.show();

    // 2) 有参构造 (括号法)
    Person p2("张三", 25);
    p2.show();

    // 3) 有参构造 (等号法, 隐式转换)
    Person p3 = Person("李四", 30);
    p3.show();

    // 4) 有参构造 (显式调用)
    Person p4{"王五", 22};
    p4.show();

    cout << "\n构造函数在对象创建时自动调用, 用于初始化" << endl;
    return 0;
}
