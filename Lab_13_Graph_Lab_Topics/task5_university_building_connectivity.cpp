#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[5];
    bool visited[5] = {};
    void dfs(int u) {
        visited[u] = true;
        for (int v : adj[u])
            if (!visited[v]) dfs(v);
    }
public:
    void addWalkway(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    bool isConnected() {
        dfs(0);
        for (int i = 0; i < 5; i++)
            if (!visited[i]) return false;
        return true;
    }
};

int main() {
    Graph g;
    g.addWalkway(0, 1);
    g.addWalkway(1, 2);
    g.addWalkway(2, 3);
    g.addWalkway(3, 4);
    cout << (g.isConnected() ? "Graph is connected." : "Graph is disconnected.") << endl;
    return 0;
}