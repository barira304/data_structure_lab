#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

class Graph {
    vector<int> adj[6];
public:
    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void shortestPath(int start, int destination) {
        bool visited[6] = {};
        int parent[6];
        for (int i = 0; i < 6; i++) parent[i] = -1;

        queue<int> q;
        visited[start] = true;
        q.push(start);

        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int v : adj[u]) {
                if (!visited[v]) {
                    visited[v] = true;
                    parent[v] = u;
                    q.push(v);
                }
            }
        }

        if (!visited[destination]) {
            cout << "No route exists." << endl;
            return;
        }

        vector<int> path;
        for (int v = destination; v != -1; v = parent[v])
            path.push_back(v);
        reverse(path.begin(), path.end());

        cout << "Shortest route: ";
        for (int v : path) cout << v << " ";
        cout << "\nTotal roads: " << path.size() - 1 << endl;
    }
};

int main() {
    Graph g;
    g.addRoad(0, 1);
    g.addRoad(0, 2);
    g.addRoad(1, 3);
    g.addRoad(2, 3);
    g.addRoad(3, 4);
    g.addRoad(4, 5);
    g.shortestPath(0, 5);
    return 0;
}