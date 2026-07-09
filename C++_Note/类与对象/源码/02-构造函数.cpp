// 构造函数与初始化列表
#include <iostream>
using namespace std;

class Student {
    string name;
    int score;
public:
    Student(string n, int s) : name(n), score(s) {}
    void show() { cout << name << " " << score << "分" << endl; }
};

int main() {
    Student s("小明", 85);
    s.show();
    return 0;
}
