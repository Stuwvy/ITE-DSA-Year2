#include <iostream>
#include <map>
using namespace std;

int main() {
    map<string, double> grades;

    grades["Bormey"] = 85.5;
    grades["Linda"] = 92.0;
    grades["Lina"] = 78.5;
    grades["Bormey"] = 88.5; // overwrites the old value

    for (auto &student : grades) {
        cout << student.first << ": " << student.second << endl;
    }

    if (grades.count("Thida")) {
        cout << "Thida exists.\n";
    } else {
        cout << "Thida does not exist.\n";
    }

    return 0;
}

