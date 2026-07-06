#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;
    string idCard;         // 隐私信息

public:
    Person(const string& n, int a, const string& id)
        : name(n), age(a), idCard(id) {}

    // 友元函数: 可以访问本类的所有 private/protected 成员
    friend void showPrivate(const Person& p);

    // 友元类: 整个类都可以访问
    friend class Agent;
};

// 友元函数定义 (可以访问 Person 的私有成员)
void showPrivate(const Person& p) {
    cout << "姓名: " << p.name << ", 年龄: " << p.age
         << ", 身份证: " << p.idCard << endl;
}

// 友元类
class Agent {
public:
    void display(const Person& p) {
        cout << "代理查询: " << p.name
             << " 身份证: " << p.idCard << endl;
    }
};

int main() {
    Person p("张三", 28, "110101199501011234");

    cout << "=== 友元函数 ===" << endl;
    showPrivate(p);

    cout << "\n=== 友元类 ===" << endl;
    Agent a;
    a.display(p);

    cout << "\n友元破坏了封装性, 但有时需要 (如运算符重载 <<, 迭代器)" << endl;
    return 0;
}
