#include <iostream>
using namespace std;

class Graph {
    int adj[10][10];   // adjacency list (static)
    int count[10];     // number of edges for each vertex

public:
    // initialize graph
    void G_raph() {
        for (int i = 0; i < 10; i++) {
            count[i] = 0;   // initially no edges
        }
    }

    // add edge r -> y
    void addpoint(int r, int y) {
        if (r >= 0 && r < 10 && y >= 0 && y < 10) {
            adj[r][count[r]] = y; // store neighbor
            count[r]++;           // increase edge count
        } else {
            cout << "Invalid vertex!" << endl;
        }
    }

    // display adjacency list
    void show() {
        for (int i = 0; i < 10; i++) {
            cout << i << " -> ";
            for (int j = 0; j < count[i]; j++) {
                cout << adj[i][j] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Graph obj;
    obj.G_raph();

    obj.addpoint(0, 1);
    obj.addpoint(0, 2);
    obj.addpoint(1, 3);
    obj.addpoint(2, 4);

    obj.show();
}

