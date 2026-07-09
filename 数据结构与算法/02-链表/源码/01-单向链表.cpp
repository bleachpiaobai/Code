// 单向链表 —— 手写完整增删改查
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class LinkedList {
    Node* head;
    int size_;

public:
    LinkedList() : head(nullptr), size_(0) {}
    ~LinkedList() { while (head) { Node* t = head; head = head->next; delete t; } }

    // 增：末尾添加
    void pushBack(int val) {
        if (!head) { head = new Node(val); size_++; return; }
        Node* cur = head;
        while (cur->next) cur = cur->next;
        cur->next = new Node(val);
        size_++;
    }

    // 增：头部添加
    void pushFront(int val) {
        Node* node = new Node(val);
        node->next = head;
        head = node;
        size_++;
    }

    // 增：指定位置插入
    void insert(int pos, int val) {
        if (pos <= 0) { pushFront(val); return; }
        if (pos >= size_) { pushBack(val); return; }
        Node* cur = head;
        for (int i = 0; i < pos - 1; i++) cur = cur->next;
        Node* node = new Node(val);
        node->next = cur->next;
        cur->next = node;
        size_++;
    }

    // 删：按值删除（第一个匹配）
    void removeByValue(int val) {
        if (!head) return;
        if (head->data == val) {
            Node* t = head; head = head->next; delete t; size_--; return;
        }
        Node* cur = head;
        while (cur->next && cur->next->data != val)
            cur = cur->next;
        if (cur->next) {
            Node* t = cur->next;
            cur->next = t->next;
            delete t;
            size_--;
        }
    }

    // 删：按位置删除
    void removeAt(int pos) {
        if (pos < 0 || pos >= size_) return;
        if (pos == 0) { Node* t = head; head = head->next; delete t; size_--; return; }
        Node* cur = head;
        for (int i = 0; i < pos - 1; i++) cur = cur->next;
        Node* t = cur->next;
        cur->next = t->next;
        delete t;
        size_--;
    }

    // 查：查找值，返回索引
    int find(int val) {
        Node* cur = head;
        int idx = 0;
        while (cur) {
            if (cur->data == val) return idx;
            cur = cur->next; idx++;
        }
        return -1;
    }

    // 改：修改指定位置的值
    void update(int pos, int val) {
        Node* cur = head;
        for (int i = 0; i < pos && cur; i++) cur = cur->next;
        if (cur) cur->data = val;
    }

    int size() const { return size_; }
    bool empty() const { return size_ == 0; }

    void print() {
        Node* cur = head;
        while (cur) {
            cout << cur->data << " → ";
            cur = cur->next;
        }
        cout << "nullptr" << endl;
    }
};

int main() {
    LinkedList list;
    cout << "=== 增: pushBack 1~5 ===" << endl;
    for (int i = 1; i <= 5; i++) list.pushBack(i);
    list.print();

    cout << "\n=== 增: pushFront(0) ===" << endl;
    list.pushFront(0);
    list.print();

    cout << "\n=== 增: insert(3, 99) ===" << endl;
    list.insert(3, 99);
    list.print();

    cout << "\n=== 删: removeByValue(99) ===" << endl;
    list.removeByValue(99);
    list.print();

    cout << "\n=== 删: removeAt(0) ===" << endl;
    list.removeAt(0);
    list.print();

    cout << "\n=== 查: find(3) = " << list.find(3) << endl;

    cout << "\n=== 改: update(2, 88) ===" << endl;
    list.update(2, 88);
    list.print();

    cout << "\n大小: " << list.size() << endl;
    return 0;
}
