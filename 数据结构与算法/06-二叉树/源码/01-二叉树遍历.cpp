// 二叉树 —— 四种遍历方式
#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class BinaryTree {
    Node* root;
public:
    BinaryTree() : root(nullptr) {}

    // 构建一棵简单的树
    //       1
    //      / \
    //     2   3
    //    / \   \
    //   4   5   6
    void buildSample() {
        root = new Node(1);
        root->left = new Node(2);
        root->right = new Node(3);
        root->left->left = new Node(4);
        root->left->right = new Node(5);
        root->right->right = new Node(6);
    }

    // 前序遍历：根 → 左 → 右
    void preorder(Node* node) {
        if (!node) return;
        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }

    // 中序遍历：左 → 根 → 右（对BST就是排序输出）
    void inorder(Node* node) {
        if (!node) return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    // 后序遍历：左 → 右 → 根
    void postorder(Node* node) {
        if (!node) return;
        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";
    }

    // 层序遍历：按层从上到下（用队列）
    void levelorder() {
        if (!root) return;
        queue<Node*> q;
        q.push(root);
        while (!q.empty()) {
            Node* node = q.front(); q.pop();
            cout << node->data << " ";
            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }
    }

    // 计算深度
    int depth(Node* node) {
        if (!node) return 0;
        return 1 + max(depth(node->left), depth(node->right));
    }

    // 查找节点
    Node* find(Node* node, int val) {
        if (!node || node->data == val) return node;
        Node* left = find(node->left, val);
        if (left) return left;
        return find(node->right, val);
    }

    Node* getRoot() { return root; }

    void runAll() {
        buildSample();

        cout << "前序: "; preorder(root); cout << endl;
        cout << "中序: "; inorder(root); cout << endl;
        cout << "后序: "; postorder(root); cout << endl;
        cout << "层序: "; levelorder(); cout << endl;
        cout << "深度: " << depth(root) << endl;
        cout << "找5: " << (find(root, 5) ? "找到了" : "没找到") << endl;
        cout << "找7: " << (find(root, 7) ? "找到了" : "没找到") << endl;
    }
};

int main() {
    BinaryTree tree;
    tree.runAll();
    return 0;
}
