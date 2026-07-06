#include <iostream>
#include <string>
using namespace std;

// struct 默认成员是 public
struct Student {
    string name;   // 默认 public
    int age;       // 默认 public

    void show() {
        cout << name << " " << age << endl;
    }
};

// class 默认成员是 private
class Teacher {
    string name;   // 默认 private
    int age;       // 默认 private

public:
    void setInfo(const string& n, int a) {
        name = n;
        age = a;
    }
    void show() {
        cout << name << " " << age << endl;
    }
};

int main() {
    Student s;
    s.name = "张三";   // 可以直接访问
    s.age = 20;
    s.show();

    Teacher t;
    // t.name = "李四"; // 编译错误, private
    t.setInfo("李四", 30);
    t.show();

    cout << "\nstruct 默认 public, class 默认 private —— 这是它们唯一的区别" << endl;
    return 0;
}
