// 结构体/2.结构体数组.cpp
// 功能：结构体数组，循环打印所有元素
// 编译：g++ -std=c++11 2.结构体数组.cpp -o 2.结构体数组

#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    float score;
};

int main() {
    // 结构体数组：存储多个学生
    Student students[3] = {
        {"张三", 20, 92.5f},
        {"李四", 22, 88.0f},
        {"王五", 21, 95.5f}
    };

    // 修改数组元素
    students[0].score = 96.0f;

    cout << "=== 全班学生信息 ===" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "姓名: " << students[i].name
             << ", 年龄: " << students[i].age
             << ", 成绩: " << students[i].score << endl;
    }

    // 计算平均分
    float sum = 0;
    for (int i = 0; i < 3; i++) {
        sum += students[i].score;
    }
    cout << "平均分: " << sum / 3 << endl;

    return 0;
}
