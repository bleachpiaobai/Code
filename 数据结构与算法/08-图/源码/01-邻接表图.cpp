// 图 —— 邻接表实现 + DFS + BFS
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {
    int vertices;   // 顶点数
    vector<vector<int>> adj;  // 邻接表

public:
    Graph(int v) : vertices(v) {
        adj.resize(v);
    }

    // 增：添加边（无向图）
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // 查：DFS 深度优先搜索（递归）
    void dfs(int start) {
        vector<bool> visited(vertices, false);
        cout << "DFS: ";
        dfsRecursive(start, visited);
        cout << endl;
    }

    void dfsRecursive(int v, vector<bool>& visited) {
        visited[v] = true;
        cout << v << " ";
        for (int neighbor : adj[v])
            if (!visited[neighbor])
                dfsRecursive(neighbor, visited);
    }

    // 查：BFS 广度优先搜索（队列）
    void bfs(int start) {
        vector<bool> visited(vertices, false);
        queue<int> q;
        visited[start] = true;
        q.push(start);

        cout << "BFS: ";
        while (!q.empty()) {
            int v = q.front(); q.pop();
            cout << v << " ";
            for (int neighbor : adj[v]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }
        cout << endl;
    }

    // 打印图
    void print() {
        for (int i = 0; i < vertices; i++) {
            cout << i << ": ";
            for (int neighbor : adj[i])
                cout << neighbor << " ";
            cout << endl;
        }
    }
};

int main() {
    // 构建图：
    //     0 — 1 — 2
    //     |   |   |
    //     3 — 4 — 5
    Graph g(6);
    g.addEdge(0, 1);
    g.addEdge(0, 3);
    g.addEdge(1, 2);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(3, 4);
    g.addEdge(4, 5);

    cout << "=== 邻接表 ===" << endl;
    g.print();

    cout << "\n=== 从 0 开始遍历 ===" << endl;
    g.dfs(0);
    g.bfs(0);

    cout << "\n=== 从 2 开始遍历 ===" << endl;
    g.dfs(2);
    g.bfs(2);

    return 0;
}
