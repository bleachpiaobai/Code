// 哈希表 —— 拉链法（数组 + 链表）
// 实现增删改查，冲突用链表解决

#include <iostream>
#include <string>
using namespace std;

struct KVNode {
    int key;
    string val;
    KVNode* next;
    KVNode(int k, const string& v) : key(k), val(v), next(nullptr) {}
};

class HashMap {
    KVNode** buckets;
    int capacity;
    int size_;

    int hash(int key) const {
        return abs(key) % capacity;
    }

public:
    HashMap(int cap = 8) : capacity(cap), size_(0) {
        buckets = new KVNode*[capacity]();
    }

    ~HashMap() {
        for (int i = 0; i < capacity; i++) {
            KVNode* cur = buckets[i];
            while (cur) { KVNode* t = cur; cur = cur->next; delete t; }
        }
        delete[] buckets;
    }

    // 增/改：插入键值对
    void put(int key, const string& val) {
        int idx = hash(key);
        KVNode* cur = buckets[idx];
        while (cur) {
            if (cur->key == key) { cur->val = val; return; }  // 已存在→更新
            cur = cur->next;
        }
        // 不存在→头插
        KVNode* node = new KVNode(key, val);
        node->next = buckets[idx];
        buckets[idx] = node;
        size_++;
    }

    // 查：获取值
    string get(int key) {
        int idx = hash(key);
        KVNode* cur = buckets[idx];
        while (cur) {
            if (cur->key == key) return cur->val;
            cur = cur->next;
        }
        return "NOT_FOUND";
    }

    // 删：删除键
    void remove(int key) {
        int idx = hash(key);
        KVNode* cur = buckets[idx];
        KVNode* prev = nullptr;
        while (cur) {
            if (cur->key == key) {
                if (prev) prev->next = cur->next;
                else buckets[idx] = cur->next;
                delete cur;
                size_--;
                return;
            }
            prev = cur;
            cur = cur->next;
        }
    }

    bool contains(int key) { return get(key) != "NOT_FOUND"; }
    int size() const { return size_; }

    void print() {
        for (int i = 0; i < capacity; i++) {
            cout << "[" << i << "]: ";
            KVNode* cur = buckets[i];
            if (!cur) cout << "空";
            while (cur) {
                cout << "(" << cur->key << "," << cur->val << ") ";
                cur = cur->next;
            }
            cout << endl;
        }
    }
};

int main() {
    HashMap map;

    cout << "=== put 插入 ===" << endl;
    map.put(1, "苹果"); map.put(2, "香蕉");
    map.put(9, "橘子"); map.put(17, "西瓜");  // 1和9和17在同一桶
    map.print();
    cout << "大小: " << map.size() << endl;

    cout << "\n=== get 查询 ===" << endl;
    cout << "key=1: " << map.get(1) << endl;
    cout << "key=9: " << map.get(9) << endl;
    cout << "key=99: " << map.get(99) << endl;

    cout << "\n=== put 更新 ===" << endl;
    map.put(1, "火龙果");  // 覆盖
    cout << "key=1: " << map.get(1) << endl;

    cout << "\n=== remove 删除 ===" << endl;
    map.remove(9);
    map.print();

    return 0;
}
