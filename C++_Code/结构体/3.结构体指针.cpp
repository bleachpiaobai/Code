// 结构体/3.结构体指针.cpp
// 功能：Student* p = &s, 箭头 ->, 堆上存储的结构体
// 编译：g++ -std=c++11 3.结构体指针.cpp -o 3.结构体指针

#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    float score;
};

int main() {
    // 1. 栈上结构体，用指针访问
    Student s1 = {"张三", 20, 92.5f};
    Student* p1 = &s1;

    cout << "=== 指针访问栈上结构体 ===" << endl;
    cout << "姓名: " << p1->name << endl;   // 用 -> 访问成员
    cout << "年龄: " << p1->age << endl;
    cout << "成绩: " << p1->score << endl;

    // 通过指针修改成员
    p1->score = 96.0f;
    cout << "修改后成绩: " << s1.score << endl;

    // 2. 堆上分配的结构体
    Student* p2 = new Student({"李四", 22, 88.0f});

    cout << endl << "=== 堆上分配的结构体 ===" << endl;
    cout << "姓名: " << p2->name << endl;
    cout << "年龄: " << p2->age << endl;
    cout << "成绩: " << p2->score << endl;

    delete p2;  // 堆上分配的需要手动释放
    p2 = nullptr;

    return 0;
}
