#include <iostream>
#include <cstring>
using namespace std;

// --- 浅拷贝 (有问题) ---
class Shallow {
public:
    char* data;

    Shallow(const char* s) {
        data = new char[strlen(s) + 1];
        strcpy(data, s);
        cout << "Shallow 构造: " << data << endl;
    }

    // 默认拷贝构造函数 = 浅拷贝 (逐字节拷贝)
    // Shallow(const Shallow& other) = default;  // 两个 data 指向同一块内存

    ~Shallow() {
        cout << "Shallow 析构: " << data << endl;
        delete[] data;  // double free 导致崩溃!
    }
};

// --- 深拷贝 (正确) ---
class Deep {
public:
    char* data;

    Deep(const char* s) {
        data = new char[strlen(s) + 1];
        strcpy(data, s);
        cout << "Deep 构造: " << data << endl;
    }

    // 深拷贝: 重新分配内存, 拷贝内容
    Deep(const Deep& other) {
        data = new char[strlen(other.data) + 1];
        strcpy(data, other.data);
        cout << "Deep 深拷贝: " << data << endl;
    }

    ~Deep() {
        cout << "Deep 析构: " << data << endl;
        delete[] data;
    }
};

int main() {
    cout << "=== 浅拷贝 (取消注释下方代码运行, 会崩溃) ===" << endl;
    /*
    Shallow s1("hello");
    Shallow s2(s1);  // 浅拷贝: s1.data == s2.data
    // 析构时会 double free 导致崩溃
    */

    cout << "\n=== 深拷贝 (安全) ===" << endl;
    Deep d1("hello");
    Deep d2(d1);        // 深拷贝: 各自拥有独立内存
    cout << "d1.data=" << d1.data << " d2.data=" << d2.data << endl;

    cout << "\n深拷贝为每个对象分配独立堆内存, 避免 double free" << endl;
    return 0;
}
