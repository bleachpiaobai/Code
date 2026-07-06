#include <iostream>
#include <cstring>
using namespace std;

class MyString {
private:
    char* data;

public:
    MyString(const char* s = "") {
        data = new char[strlen(s) + 1];
        strcpy(data, s);
        cout << "构造: " << data << endl;
    }

    // 拷贝构造 (深拷贝)
    MyString(const MyString& other) {
        data = new char[strlen(other.data) + 1];
        strcpy(data, other.data);
        cout << "拷贝构造: " << data << endl;
    }

    // 赋值运算符重载
    MyString& operator=(const MyString& other) {
        if (this != &other) {             // 防止自赋值 a = a
            delete[] data;                 // 释放原有内存
            data = new char[strlen(other.data) + 1];
            strcpy(data, other.data);
            cout << "赋值: " << data << endl;
        }
        return *this;                      // 支持连续赋值
    }

    void show() const { cout << data << endl; }

    ~MyString() {
        cout << "析构: " << data << endl;
        delete[] data;
    }
};

int main() {
    MyString s1("Hello");
    MyString s2("World");

    cout << "\n--- 赋值 ---" << endl;
    s2 = s1;           // operator=
    cout << "s2 = "; s2.show();

    cout << "\n--- 连续赋值 ---" << endl;
    MyString s3("Temp");
    s3 = s2 = s1;
    cout << "s3 = "; s3.show();

    cout << "\n--- 自赋值 ---" << endl;
    s1 = s1;           // 自赋值安全

    cout << "\n--- 程序结束 ---" << endl;
    return 0;
}
