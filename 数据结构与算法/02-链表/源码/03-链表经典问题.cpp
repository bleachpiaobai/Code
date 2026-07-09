// 链表的经典问题：反转、找中间节点、检测环
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

// 创建链表
Node* createList(int n) {
    Node head(0), *tail = &head;
    for (int i = 1; i <= n; i++)
        tail = tail->next = new Node(i);
    return head.next;
}

void print(Node* head) {
    while (head) { cout << head->data << " → "; head = head->next; }
    cout << "nullptr" << endl;
}

// 1️⃣ 反转链表
Node* reverse(Node* head) {
    Node *prev = nullptr, *cur = head;
    while (cur) {
        Node* next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
}

// 2️⃣ 找中间节点（快慢指针）
Node* findMiddle(Node* head) {
    if (!head) return nullptr;
    Node *slow = head, *fast = head;
    while (fast->next && fast->next->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

// 3️⃣ 检测环（快慢指针）
bool hasCycle(Node* head) {
    Node *slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return true;
    }
    return false;
}

int main() {
    Node* list = createList(6);
    cout << "原链表: "; print(list);

    Node* rev = reverse(list);
    cout << "反转后: "; print(rev);

    // 重新创建用于中间节点查找
    Node* list2 = createList(6);
    Node* mid = findMiddle(list2);
    cout << "中间节点: " << mid->data << endl;

    // 检测环（构造一个环测试）
    Node* list3 = createList(5);
    // 让最后一个节点指向第三个 → 形成环
    list3->next->next->next->next->next = list3->next->next;
    cout << "有环? " << (hasCycle(list3) ? "是" : "否") << endl;

    // 再测无环的
    Node* list4 = createList(5);
    cout << "无环? " << (hasCycle(list4) ? "是" : "否") << endl;

    return 0;
}
