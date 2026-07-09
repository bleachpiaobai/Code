// ofstream 写入文件
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream f("test.txt");
    if (f.is_open()) {
        f << "Hello World!" << endl;
        f << "C++ 文件操作" << endl;
        f.close();
        cout << "写入成功" << endl;
    }
    return 0;
}
