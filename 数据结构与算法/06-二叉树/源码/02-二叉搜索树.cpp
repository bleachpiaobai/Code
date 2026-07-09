// 二叉搜索树 BST
// 特点：左子树所有值 < 根 < 右子树所有值
// 增删改查 O(log n)

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class BST {
    Node* root;

    Node* insert(Node* node, int val) {
        if (!node) return new Node(val);
        if (val < node->data) node->left = insert(node->left, val);
        else if (val > node->data) node->right = insert(node->right, val);
        return node;
    }

    Node* findMin(Node* node) {
        while (node->left) node = node->left;
        return node;
    }

    Node* erase(Node* node, int val) {
        if (!node) return nullptr;
        if (val < node->data) { node->left = erase(node->left, val); }
        else if (val > node->data) { node->right = erase(node->right, val); }
        else {
            if (!node->left) { Node* r = node->right; delete node; return r; }
            if (!node->right) { Node* l = node->left; delete node; return l; }
            Node* minNode = findMin(node->right);
            node->data = minNode->data;
            node->right = erase(node->right, minNode->data);
        }
        return node;
    }

    bool search(Node* node, int val) {
        if (!node) return false;
        if (val == node->data) return true;
        if (val < node->data) return search(node->left, val);
        return search(node->right, val);
    }

    void inorder(Node* node) {
        if (!node) return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

public:
    BST() : root(nullptr) {}

    void insert(int val) { root = insert(root, val); }
    void erase(int val) { root = erase(root, val); }
    bool search(int val) { return search(root, val); }

    void print() {
        cout << "中序(排序后): ";
        inorder(root);
        cout << endl;
    }
};

int main() {
    BST tree;

    cout << "=== insert: 5 3 7 2 4 8 ===" << endl;
    int vals[] = {5, 3, 7, 2, 4, 8};
    for (int v : vals) tree.insert(v);
    tree.print();

    cout << "\nsearch(4): " << (tree.search(4) ? "找到" : "未找到") << endl;
    cout << "search(6): " << (tree.search(6) ? "找到" : "未找到") << endl;

    cout << "\n=== erase(3) ===" << endl;
    tree.erase(3);
    tree.print();

    cout << "\n=== erase(5) ===" << endl;
    tree.erase(5);
    tree.print();

    return 0;
}
