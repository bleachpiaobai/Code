// 结构体/5.结构体作参数.cpp
// 功能：值传递（拷贝）vs const & 引用传递
// 编译：g++ -std=c++11 5.结构体作参数.cpp -o 5.结构体作参数

#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    float score;
};

// 值传递：整个结构体被拷贝，开销大，修改不影响实参
void printByValue(Student s) {
    cout << "值传递 —— 姓名: " << s.name
         << ", 年龄: " << s.age
         << ", 成绩: " << s.score << endl;
    s.age = 100;  // 只修改局部拷贝
}

// const 引用传递：不拷贝，只读，高效安全
void printByConstRef(const Student& s) {
    cout << "const引用 —— 姓名: " << s.name
         << ", 年龄: " << s.age
         << ", 成绩: " << s.score << endl;
    // s.age = 200;  // 错误！const 引用不能修改
}

int main() {
    Student s = {"张三", 20, 92.5f};

    cout << "调用前 age = " << s.age << endl;

    printByValue(s);       // 值传递，拷贝一份
    cout << "值传递后 age = " << s.age << " (未改变)" << endl;

    printByConstRef(s);    // const 引用，高效只读
    cout << "const引用后 age = " << s.age << " (未改变)" << endl;

    cout << endl << "建议：大结构体用 const &，小结构体用值传递" << endl;

    return 0;
}
