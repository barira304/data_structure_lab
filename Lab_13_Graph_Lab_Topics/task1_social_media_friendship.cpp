#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    vector<string> users[5];
    string names[5] = {"Ali", "Sara", "Ahmed", "Ayesha", "Usman"};
public:
    void addFriendship(int u, int v) {
        users[u].push_back(names[v]);
        users[v].push_back(names[u]);
    }
    void display() {
        for (int i = 0; i < 5; i++) {
            cout << names[i] << " is friends with: ";
            for (string friendName :users[i]) cout << friendName << " ";
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(2, 4);
    g.addFriendship(3, 4);
    g.display();
    return 0;
}
