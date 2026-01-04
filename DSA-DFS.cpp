// Depth First search
#include <iostream>
#include <vector>
#include <stack>
using namespace std;

//==============================================
bool inList(const vector<int>& list, int node) {
    for (int v : list) {
        if (v == node) return true;
    }
    return false;
}

//==============================================
bool inStack(stack<int> s, int node) {
    while (!s.empty()) {
        if (s.top() == node) return true;
        s.pop();
    }
    return false;
}
//==============================================

int main() {
    vector<vector<int>> Graph = {
        {0, 1, 1},
        {0, 0, 1},
        {0, 0, 0}
    };

    int StartNode = 0;
    int Goal = 2;

    stack<int> STACK;
    vector<int> visitedList = {-1};

    STACK.push(StartNode);

    while (!STACK.empty()) {
        
        int n = STACK.top();
        STACK.pop();

        if (!inList(visitedList, n)) {
            cout << "Visited: " << n << endl;
            visitedList.push_back(n);

            if (n == Goal) {
                cout << "Goal found!" << endl;
                break;
            }

            for (int m = Graph[n].size() - 1; m >= 0; --m) {
                if (Graph[n][m] == 1 && 
                    !inList(visitedList, m) && 
                    !inStack(STACK, m)) 
                {
                    STACK.push(m);
                }
            }
        }

    }

    return 0;
}
