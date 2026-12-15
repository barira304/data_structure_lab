#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {
    vector<int> adj[6];
    int indegree[6] = {};
public:
    void addPrerequisite(int u, int v) {
        adj[u].push_back(v);
        indegree[v]++;
    }
    void topologicalSort() {
        queue<int> q;
        for (int i = 0; i < 6; i++)
            if (indegree[i] == 0) q.push(i);

        cout << "Valid course completion order: ";
        int count = 0;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            cout << u << " ";
            count++;
            for (int v : adj[u]) {
                indegree[v]--;
                if (indegree[v] == 0) q.push(v);
            }
        }
        if (count != 6) cout << "\nCycle detected; topological order is not possible.";
        cout << endl;
    }
};

int main() {
    Graph g;
    g.addPrerequisite(0, 2);
    g.addPrerequisite(1, 2);
    g.addPrerequisite(2, 3);
    g.addPrerequisite(2, 4);
    g.addPrerequisite(3, 5);
    g.topologicalSort();
    return 0;
}