// ifstream 读取文件
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream f("test.txt");
    if (!f.is_open()) {
        cout << "请先运行写入文件示例" << endl;
        return 1;
    }
    string line;
    while (getline(f, line)) {
        cout << line << endl;
    }
    f.close();
    return 0;
}
