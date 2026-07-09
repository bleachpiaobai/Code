// 哈希表 —— 开放地址法（线性探测）
// 冲突时向后找空位

#include <iostream>
#include <string>
using namespace std;

enum State { EMPTY, OCCUPIED, DELETED };

struct Entry {
    int key;
    string val;
    State state;
    Entry() : key(0), state(EMPTY) {}
};

class OpenHashMap {
    Entry* table;
    int capacity;
    int size_;

    int hash(int key) const { return abs(key) % capacity; }

public:
    OpenHashMap(int cap = 8) : capacity(cap), size_(0) {
        table = new Entry[capacity];
    }
    ~OpenHashMap() { delete[] table; }

    void put(int key, const string& val) {
        int idx = hash(key);
        while (table[idx].state == OCCUPIED) {
            if (table[idx].key == key) { table[idx].val = val; return; }  // 更新
            idx = (idx + 1) % capacity;  // 线性探测
        }
        table[idx].key = key;
        table[idx].val = val;
        table[idx].state = OCCUPIED;
        size_++;
    }

    string get(int key) {
        int idx = hash(key);
        while (table[idx].state != EMPTY) {
            if (table[idx].state == OCCUPIED && table[idx].key == key)
                return table[idx].val;
            idx = (idx + 1) % capacity;
        }
        return "NOT_FOUND";
    }

    void remove(int key) {
        int idx = hash(key);
        while (table[idx].state != EMPTY) {
            if (table[idx].state == OCCUPIED && table[idx].key == key) {
                table[idx].state = DELETED;  // 标记删除
                size_--;
                return;
            }
            idx = (idx + 1) % capacity;
        }
    }

    void print() {
        for (int i = 0; i < capacity; i++) {
            cout << "[" << i << "]: ";
            if (table[i].state == OCCUPIED)
                cout << "(" << table[i].key << "," << table[i].val << ")";
            else if (table[i].state == DELETED)
                cout << "已删除";
            else
                cout << "空";
            cout << endl;
        }
    }
};

int main() {
    OpenHashMap map;

    map.put(1, "A"); map.put(2, "B");
    map.put(9, "C");  // 和1冲突→放到下一个空位
    cout << "=== 插入后 ===" << endl;
    map.print();

    cout << "\nget(1): " << map.get(1) << endl;
    cout << "get(9): " << map.get(9) << endl;

    map.remove(1);
    cout << "\n=== 删除1后 ===" << endl;
    map.print();

    map.put(1, "新A");  // 复用被删除的位置
    cout << "\n=== 重新插入1后 ===" << endl;
    map.print();

    return 0;
}
