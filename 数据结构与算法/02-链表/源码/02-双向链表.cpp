// 双向链表 —— 带 prev 指针，支持双向遍历
#include <iostream>
using namespace std;

struct DNode {
    int data;
    DNode *prev, *next;
    DNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class DoublyLinkedList {
    DNode *head, *tail;
    int size_;

public:
    DoublyLinkedList() : head(nullptr), tail(nullptr), size_(0) {}
    ~DoublyLinkedList() { while (head) { DNode* t = head; head = head->next; delete t; } }

    // 增：末尾
    void pushBack(int val) {
        DNode* node = new DNode(val);
        if (!tail) { head = tail = node; }
        else { tail->next = node; node->prev = tail; tail = node; }
        size_++;
    }

    // 增：头部
    void pushFront(int val) {
        DNode* node = new DNode(val);
        if (!head) { head = tail = node; }
        else { node->next = head; head->prev = node; head = node; }
        size_++;
    }

    // 删：按值
    void remove(int val) {
        DNode* cur = head;
        while (cur) {
            if (cur->data == val) {
                if (cur->prev) cur->prev->next = cur->next;
                else head = cur->next;
                if (cur->next) cur->next->prev = cur->prev;
                else tail = cur->prev;
                delete cur;
                size_--;
                return;
            }
            cur = cur->next;
        }
    }

    // 查
    int find(int val) {
        DNode* cur = head; int idx = 0;
        while (cur) { if (cur->data == val) return idx; cur = cur->next; idx++; }
        return -1;
    }

    // 改
    void update(int pos, int val) {
        DNode* cur = head;
        for (int i = 0; i < pos && cur; i++) cur = cur->next;
        if (cur) cur->data = val;
    }

    // 正向遍历
    void printForward() {
        DNode* cur = head;
        while (cur) { cout << cur->data << " ⇄ "; cur = cur->next; }
        cout << "nullptr" << endl;
    }

    // 反向遍历（双向链表的独特能力）
    void printBackward() {
        DNode* cur = tail;
        while (cur) { cout << cur->data << " ⇄ "; cur = cur->prev; }
        cout << "nullptr" << endl;
    }

    int size() const { return size_; }
};

int main() {
    DoublyLinkedList list;
    for (int i = 1; i <= 5; i++) list.pushBack(i);

    cout << "正向: "; list.printForward();
    cout << "反向: "; list.printBackward();

    list.pushFront(0);
    cout << "头部加0: "; list.printForward();

    list.remove(3);
    cout << "删除3: "; list.printForward();

    list.update(0, 99);
    cout << "改索引0为99: "; list.printForward();

    cout << "find(99) = " << list.find(99) << endl;
    cout << "大小: " << list.size() << endl;
    return 0;
}
