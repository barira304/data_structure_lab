#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    vector<int> adj[5];
    string cities[5] = {"Islamabad", "Lahore", "Karachi", "Peshawar", "Quetta"};
public:
    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void display() {
        for (int i = 0; i < 5; i++) {
            cout << cities[i] << ": ";
            for (int v : adj[i]) cout << cities[v] << " ";
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addRoad(0, 1);
    g.addRoad(0, 3);
    g.addRoad(1, 2);
    g.addRoad(1, 4);
    g.addRoad(3, 4);
    g.display();
    return 0;
}