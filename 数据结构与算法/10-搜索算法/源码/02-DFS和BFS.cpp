// 深度优先搜索(DFS) + 广度优先搜索(BFS)
// 应用于同一个图，对比两种搜索方式

#include <iostream>
#include <vector>
#include <queue>
#include <stack>
using namespace std;

class Graph {
    int V;
    vector<vector<int>> adj;

public:
    Graph(int v) : V(v) { adj.resize(v); }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // DFS 递归实现
    void dfs(int start) {
        vector<bool> visited(V, false);
        cout << "DFS: ";
        dfsUtil(start, visited);
        cout << endl;
    }
    void dfsUtil(int v, vector<bool>& visited) {
        visited[v] = true;
        cout << v << " ";
        for (int n : adj[v])
            if (!visited[n]) dfsUtil(n, visited);
    }

    // DFS 栈实现（非递归）
    void dfsStack(int start) {
        vector<bool> visited(V, false);
        stack<int> st;
        st.push(start);
        cout << "DFS栈: ";
        while (!st.empty()) {
            int v = st.top(); st.pop();
            if (visited[v]) continue;
            visited[v] = true;
            cout << v << " ";
            for (int n : adj[v])
                if (!visited[n]) st.push(n);
        }
        cout << endl;
    }

    // BFS 队列实现
    void bfs(int start) {
        vector<bool> visited(V, false);
        queue<int> q;
        visited[start] = true;
        q.push(start);
        cout << "BFS: ";
        while (!q.empty()) {
            int v = q.front(); q.pop();
            cout << v << " ";
            for (int n : adj[v])
                if (!visited[n]) { visited[n] = true; q.push(n); }
        }
        cout << endl;
    }

    // 最短路径（BFS = 无权图的最短路径）
    void shortestPath(int start, int target) {
        vector<bool> visited(V, false);
        vector<int> prev(V, -1);
        queue<int> q;
        visited[start] = true;
        q.push(start);
        while (!q.empty() && !visited[target]) {
            int v = q.front(); q.pop();
            for (int n : adj[v]) {
                if (!visited[n]) {
                    visited[n] = true;
                    prev[n] = v;
                    q.push(n);
                }
            }
        }

        if (!visited[target]) {
            cout << start << " → " << target << ": 不可达" << endl;
            return;
        }
        // 回溯路径
        vector<int> path;
        for (int v = target; v != -1; v = prev[v])
            path.push_back(v);
        cout << start << " → " << target << " 最短路径: ";
        for (int i = path.size() - 1; i >= 0; i--)
            cout << path[i] << (i > 0 ? " → " : "");
        cout << endl;
    }

    void print() {
        for (int i = 0; i < V; i++) {
            cout << i << ": "; for (int n : adj[i]) cout << n << " "; cout << endl;
        }
    }
};

int main() {
    Graph g(7);
    g.addEdge(0, 1); g.addEdge(0, 2);
    g.addEdge(1, 3); g.addEdge(1, 4);
    g.addEdge(2, 5); g.addEdge(2, 6);

    g.print();
    cout << endl;

    g.dfs(0);
    g.dfsStack(0);
    g.bfs(0);

    cout << endl;
    g.shortestPath(0, 6);
    g.shortestPath(0, 4);

    return 0;
}
