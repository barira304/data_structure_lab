#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[7];
    bool visited[7] = {};
    void dfs(int u) {
        visited[u] = true;
        cout << u << " ";
        for (int v : adj[u])
            if (!visited[v]) dfs(v);
    }
public:
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void startDFS(int start) {
        cout << "DFS traversal: ";
        dfs(start);
        cout << endl;
    }
};

int main() {
    Graph g;
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(5, 6);
    g.startDFS(0);
    return 0;
}