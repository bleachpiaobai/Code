#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    // --- setter ---
    void setName(const string& n) {
        name = n;
    }
    void setAge(int a) {
        if (a >= 0 && a <= 150) {
            age = a;
        } else {
            cout << "年龄 " << a << " 不合法, 已拒绝设置" << endl;
        }
    }

    // --- getter ---
    string getName() const { return name; }
    int getAge() const { return age; }
};

int main() {
    Person p;
    p.setName("张三");
    p.setAge(25);
    cout << p.getName() << " 的年龄是 " << p.getAge() << endl;

    p.setAge(200);   // 非法, 会被拒绝
    cout << "当前年龄仍然是 " << p.getAge() << endl;

    p.setAge(-5);    // 非法
    cout << "当前年龄仍然是 " << p.getAge() << endl;

    cout << "\ngetter/setter 保护了数据的完整性, 可以在 set 中加入校验" << endl;
    return 0;
}
