#include <iostream>
#include <vector>
#include <queue>
using namespace std;

//===============================================
bool inList(const vector<int>& list, int node) {
    for (int v : list) {
        if (v == node) return true;
    }
    return false;
}

//===============================================
bool inQueue(queue<int> q, int node) {
    while (!q.empty()) {
        if (q.front() == node) return true;
        q.pop();
    }
    return false;
}

//===============================================
int main() {
    vector<vector<int>> Graph = {
        {0, 1, 1},
        {0, 0, 1},
        {0, 0, 0}
    };

    int StartNode = 0;
    int Goal = 2;

    queue<int> QUEUE;
    vector<int> visitedList = {-1};

    QUEUE.push(StartNode);

    while (!QUEUE.empty()) {
        int n = QUEUE.front();
        QUEUE.pop();

        if (!inList(visitedList, n)) {
            cout << "Visited: " << n << endl;
            visitedList.push_back(n);

            if (n == Goal) {
                cout << "Goal found! Node "<< n << endl;
                break;
            }

            for (int m = 0; m < Graph[n].size(); m++) {
                if (Graph[n][m] == 1 && 
                    !inList(visitedList, m) && 
                    !inQueue(QUEUE, m)) 
                {
                    QUEUE.push(m);
                }
            }
        }

    }

    return 0;
}
