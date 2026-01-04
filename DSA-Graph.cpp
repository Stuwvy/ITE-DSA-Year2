#include <iostream>
using namespace std;

int main() {
    const int N = 6;

    int graph[N+1][N+1] = {
        {0,0,0,0,0,0,0},
        {0,0,2,3,0,0,0},
        {0,2,0,0,1,0,0}, 
        {0,3,0,0,3,7,0}, 
        {0,0,1,3,0,6,5}, 
        {0,0,0,7,6,0,6},
        {0,0,0,0,5,6,0} 
    };

    int userNode;
    cout << "Enter a node number (1-" << N << "): ";
    cin >> userNode;

    cout << "Node " << userNode << " connects to: ";
    for (int j = 1; j <= N; j++) {
        if (graph[userNode][j] != 0) {
            cout << j << " ";
        }
    }
    cout << endl;

    cout << "Nodes that connect to " << userNode << ": ";
    for (int i = 1; i <= N; i++) {
        if (graph[i][userNode] != 0) {
            cout << i << " ";
        }
    }
    cout << endl;

    int path[] = {1, 2, 3, 4, 5, 6};
    int pathLength = sizeof(path)/sizeof(path[0]);
    int totalDistance = 0;
    bool valid = true;

    for (int i = 0; i < pathLength - 1; i++) {
        int u = path[i];
        int v = path[i+1];
        if (graph[u][v] != 0) {
            totalDistance += graph[u][v];
        } else {
            cout << "No direct path between " << u << " and " << v << endl;
            valid = false;
            break;
        }
    }

    if (valid) {
        cout << "Total distance (1 -> 2 -> 3 -> 4 -> 5 -> 6): " << totalDistance << endl;
    }

    return 0;
}
