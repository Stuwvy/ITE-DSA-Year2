#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool inList(const vector<int>& list, int node) {
    return find(list.begin(), list.end(), node) != list.end();
}

int main() {
    vector<vector<int>> Graph = {
        {0, 4, 1, 0}, 
        {0, 0, 2, 1}, 
        {0, 0, 0, 5},     
        {0, 0, 0, 0}  
    };

    int Start = 0;
    int Goal = 3;
    int N = Graph.size();

    vector<int> OPEN = {Start};
    vector<int> VisitedList;
    vector<int> Cost(N, -1); 

    vector<int> Parent(N, -1);  
    
    Cost[Start] = 0;

    while (true) {

        if (OPEN.empty()) {
            cout << "Failure! Goal not reachable.\n";
            break;
        }

        int minIndex = 0;
        for (int i = 1; i < OPEN.size(); i++) {
            if (Cost[OPEN[i]] < Cost[OPEN[minIndex]]) {
                minIndex = i;
            }
        }

        int current = OPEN[minIndex];
        OPEN.erase(OPEN.begin() + minIndex);
        VisitedList.push_back(current);

        if (current == Goal) {
            cout << "Success! Cheapest cost to goal = " << Cost[current] << "\n";

            vector<int> path;
            for (int cur = Goal; cur != -1; cur = Parent[cur])
                path.push_back(cur);
            reverse(path.begin(), path.end());

            cout << "Path: ";
            for (int i = 0; i < path.size(); i++) {
                cout << path[i];
                if (i < path.size() - 1) cout << " -> ";
            }
            cout << endl;
            break;
        }

        for (int neighbor = 0; neighbor < N; neighbor++) {
            if (Graph[current][neighbor] > 0) {
                int newCost = Cost[current] + Graph[current][neighbor];

                if (!inList(OPEN, neighbor) && !inList(VisitedList, neighbor)) {
                    Cost[neighbor] = newCost;
                    Parent[neighbor] = current;
                    OPEN.push_back(neighbor);
                }
                else if (newCost < Cost[neighbor]) {
                    Cost[neighbor] = newCost;
                    Parent[neighbor] = current;

                    if (inList(VisitedList, neighbor)) {
                        VisitedList.erase(remove(VisitedList.begin(), VisitedList.end(), neighbor), VisitedList.end());
                        OPEN.push_back(neighbor);
                    }
                }
            }
        }
    }

    return 0;
}
