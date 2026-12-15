#include <iostream>
using namespace std;

class Graph {
    int matrix[4][4] = {};
    string computers[4] = {"PC1", "PC2", "PC3", "PC4"};
public:
    void addConnection(int u, int v) {
        matrix[u][v] = 1;
        matrix[v][u] = 1;
    }
    void display() {
        cout << "    ";
        for (int i = 0; i < 4; i++) cout << computers[i] << " ";
        cout << endl;
        for (int i = 0; i < 4; i++) {
            cout << computers[i] << " ";
            for (int j = 0; j < 4; j++) cout << "   " << matrix[i][j];
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 3);
    g.display();
    return 0;
}