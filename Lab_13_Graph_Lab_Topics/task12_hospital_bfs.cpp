#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
    vector<int> adj[7];
    bool visited[7] = {};
    string departments[7] = {"Reception", "Emergency", "Pharmacy", "Laboratory", "Radiology", "Ward", "ICU"};
public:
    void addPath(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void bfs(int start) {
        queue<int> q;
        visited[start] = true;
        q.push(start);
        cout << "Department visiting order: ";
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            cout << departments[u] << " ";
            for (int v : adj[u]) {
                if (!visited[v]) {
                    visited[v] = true;
                    q.push(v);
                }
            }
        }
        cout << endl;
    }
};

int main() {
    Graph g;
    g.addPath(0, 1);
    g.addPath(0, 2);
    g.addPath(1, 3);
    g.addPath(1, 4);
    g.addPath(2, 5);
    g.addPath(5, 6);
    g.bfs(0);
    return 0;
}