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
    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void showNetworks() {
        int count = 0;
        for (int i = 0; i < 7; i++) {
            if (!visited[i]) {
                count++;
                cout << "Network " << count << ": ";
                dfs(i);
                cout << endl;
            }
        }
        cout << "Total separate networks: " << count << endl;
    }
};

int main() {
    Graph g;
    g.addRoad(0, 1);
    g.addRoad(1, 2);
    g.addRoad(3, 4);
    g.addRoad(4, 5);
    g.showNetworks();
    return 0;
}