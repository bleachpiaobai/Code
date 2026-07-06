#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;
    const int id;           // const 成员必须用初始化列表
    int& ref;               // 引用成员也必须用初始化列表

public:
    // 初始化列表语法: 成员(初始值), 成员(初始值)
    Person() : name("无名"), age(0), id(0), ref(age) {
        cout << "默认构造 (初始化列表)" << endl;
    }

    Person(const string& n, int a, int i)
        : name(n), age(a), id(i), ref(age) {
        cout << "有参构造: " << name << endl;
    }

    void show() const {
        cout << "id=" << id << " name=" << name
             << " age=" << age << " (ref=age)=" << ref << endl;
    }
};

int main() {
    Person p1;
    p1.show();

    Person p2("张三", 25, 1001);
    p2.show();

    Person p3("李四", 30, 1002);
    p3.show();

    cout << "\n初始化列表特点:\n"
         << "1. 成员初始化顺序由声明顺序决定, 而非列表顺序\n"
         << "2. const 和 引用成员必须使用初始化列表\n"
         << "3. 效率高于在构造体内赋值 (直接构造而非默认构造+赋值)" << endl;
    return 0;
}
