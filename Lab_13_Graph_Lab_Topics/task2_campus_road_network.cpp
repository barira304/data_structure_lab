#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    vector<string> roads[5];
    string buildings[5] = {"Library", "Cafeteria", "Lab", "Admin", "Auditorium"};
public:
    void addRoad(int u, int v) {
        roads[u].push_back(buildings[v]);
        roads[v].push_back(buildings[u]);
    }
    void display() {
        for (int i = 0; i < 5; i++) {
            cout << buildings[i] << " is connected to: ";
            for (string place : roads[i]) cout << place << " ";
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addRoad(0, 1);
    g.addRoad(0, 2);
    g.addRoad(1, 3);
    g.addRoad(2, 3);
    g.addRoad(3, 4);
    g.display();
    return 0;
}