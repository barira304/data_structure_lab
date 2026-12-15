#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[6];
    bool visited[6] = {};
    void dfs(int u) {
        visited[u] = true;
        for (int v : adj[u])
            if (!visited[v]) dfs(v);
    }
public:
    void addLink(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    bool isConnected() {
        dfs(0);
        for (int i = 0; i < 6; i++)
            if (!visited[i]) return false;
        return true;
    }
};

int main() {
    Graph g;
    g.addLink(0, 1);
    g.addLink(1, 2);
    g.addLink(2, 3);
    g.addLink(3, 4);
    g.addLink(4, 5);
    cout << (g.isConnected() ? "All routers are reachable." : "Some routers are not reachable.") << endl;
    return 0;
}