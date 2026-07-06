// 结构体/1.基础认知.cpp
// 功能：struct Student { name, age, score }，创建和使用
// 编译：g++ -std=c++11 1.基础认知.cpp -o 1.基础认知

#include <iostream>
#include <string>
using namespace std;

// 定义结构体类型
struct Student {
    string name;
    int age;
    float score;
};

int main() {
    // 方式1：逐个成员赋值
    Student s1;
    s1.name = "张三";
    s1.age = 20;
    s1.score = 92.5f;

    // 方式2：初始化列表（C++11 支持）
    Student s2 = {"李四", 22, 88.0f};

    // 方式3：定义时直接赋值
    Student s3 = {"王五", 21, 95.5f};

    cout << "=== 学生信息 ===" << endl;
    cout << "s1: " << s1.name << ", " << s1.age << "岁, 成绩" << s1.score << endl;
    cout << "s2: " << s2.name << ", " << s2.age << "岁, 成绩" << s2.score << endl;
    cout << "s3: " << s3.name << ", " << s3.age << "岁, 成绩" << s3.score << endl;

    return 0;
}
