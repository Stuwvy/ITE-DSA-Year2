#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    unordered_map<string, vector<int>> scores;

    scores["Alice"] = {78, 85, 90};
    scores["Bob"]   = {88, 92, 84};

    for (auto s : scores) {
        int total = 0;
        for (int num : s.second) total += num;
        cout << s.first << " average: " << total / s.second.size() << endl;
    }

    scores["Alice"].push_back(95); 

    for (auto s : scores) {
        cout << s.first << " has " << s.second.size() << " scores.\n";
    }

    return 0;
}
