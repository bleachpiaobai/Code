#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int age;
    double score;

    void showInfo() {
        cout << "姓名: " << name << ", 年龄: " << age
             << ", 分数: " << score << endl;
    }
};

int main() {
    Student s1;
    s1.name = "张三";
    s1.age = 20;
    s1.score = 95.5;
    s1.showInfo();

    // 创建对象指针, 使用 -> 访问
    Student* p = &s1;
    p->score = 98.0;
    p->showInfo();

    cout << "类是对数据和功能的封装, 通过 '.' 访问成员" << endl;
    return 0;
}
