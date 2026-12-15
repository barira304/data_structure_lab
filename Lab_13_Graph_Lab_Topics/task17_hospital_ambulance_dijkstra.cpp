#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>
using namespace std;

class Graph {
    vector<pair<int, int>> adj[6];
public:
    void addRoad(int u, int v, int distance) {
        adj[u].push_back({v, distance});
        adj[v].push_back({u, distance});
    }
    void dijkstra(int start, int destination) {
        int dist[6], parent[6];
        bool visited[6] = {};
        for (int i = 0; i < 6; i++) {
            dist[i] = INT_MAX;
            parent[i] = -1;
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        dist[start] = 0;
        pq.push({0, start});

        while (!pq.empty()) {
            int u = pq.top().second;
            pq.pop();
            if (visited[u]) continue;
            visited[u] = true;

            for (auto edge : adj[u]) {
                int v = edge.first;
                int weight = edge.second;
                if (dist[u] + weight < dist[v]) {
                    dist[v] = dist[u] + weight;
                    parent[v] = u;
                    pq.push({dist[v], v});
                }
            }
        }

        vector<int> path;
        for (int v = destination; v != -1; v = parent[v]) path.push_back(v);
        reverse(path.begin(), path.end());

        cout << "Shortest route: ";
        for (int v : path) cout << v << " ";
        cout << "\nTotal distance: " << dist[destination] << " km" << endl;
    }
};

int main() {
    Graph g;
    g.addRoad(0, 1, 5);
    g.addRoad(0, 2, 3);
    g.addRoad(1, 2, 2);
    g.addRoad(1, 3, 6);
    g.addRoad(2, 4, 4);
    g.addRoad(3, 4, 2);
    g.addRoad(3, 5, 5);
    g.addRoad(4, 5, 3);
    g.dijkstra(0, 5);
    return 0;
}