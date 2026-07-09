// public / protected / private 演示
#include <iostream>
using namespace std;

class Person {
private:
    int age;         // 外部不能直接访问
public:
    string name;     // 外部可以访问
    Person(string n, int a) : name(n), age(a) {}
    int getAge() { return age; }  // 通过公开方法访问私有成员
};

int main() {
    Person p("小明", 18);
    cout << p.name << endl;    // ✅
    cout << p.getAge() << endl; // ✅
    // cout << p.age << endl;  // ❌ 私有成员
    return 0;
}
