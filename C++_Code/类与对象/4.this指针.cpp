#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    Person(const string& name, int age) {
        // this->name 是成员, name 是参数 (解决命名冲突)
        this->name = name;
        this->age = age;
    }

    // 返回 *this 实现链式调用
    Person& setAge(int age) {
        this->age = age;
        return *this;   // 返回对象本身
    }

    Person& addAge(int n) {
        this->age += n;
        return *this;
    }

    Person& setName(const string& name) {
        this->name = name;
        return *this;
    }

    void show() const {
        cout << "name=" << name << " age=" << age
             << " (对象地址: " << this << ")" << endl;
    }
};

int main() {
    Person p("张三", 20);
    p.show();

    // 链式调用: setAge 返回 *this, addAge 又返回 *this
    p.setName("李四").addAge(5).setAge(18);
    p.show();

    cout << "\nthis 指针:\n"
         << "1. 指向当前调用对象的地址\n"
         << "2. 解决成员与参数同名问题\n"
         << "3. return *this 实现链式调用" << endl;
    return 0;
}
