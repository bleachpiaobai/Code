// 结构体/4.嵌套结构体.cpp
// 功能：结构体嵌套另一个结构体
// 编译：g++ -std=c++11 4.嵌套结构体.cpp -o 4.嵌套结构体

#include <iostream>
#include <string>
using namespace std;

// 地址结构体
struct Address {
    string city;
    string district;
    string street;
};

// 学生结构体嵌套地址结构体
struct Student {
    string name;
    int age;
    Address addr;  // 嵌套另一个结构体
};

int main() {
    // 创建嵌套结构体
    Student s = {
        "张三",
        20,
        {"北京市", "海淀区", "中关村大街1号"}
    };

    cout << "=== 嵌套结构体演示 ===" << endl;
    cout << "姓名: " << s.name << endl;
    cout << "年龄: " << s.age << endl;
    cout << "地址: " << s.addr.city
         << s.addr.district
         << s.addr.street << endl;

    // 修改嵌套成员
    s.addr.city = "上海市";
    s.addr.district = "浦东新区";
    cout << "修改后地址: " << s.addr.city
         << s.addr.district
         << s.addr.street << endl;

    return 0;
}
