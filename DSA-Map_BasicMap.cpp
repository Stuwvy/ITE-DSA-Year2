#include <iostream>
#include <map>
using namespace std;

int main() {
    map<string, double> grades;

    grades["Nita"] = 15.5;
    grades["lyly"] = 32.0;
    grades["java"] = 98.5;

    grades["Nita"] = 88.5;

    for (auto student : grades) {
        cout << student.first << ": " << student.second << endl;
    }

    if (grades.count("java")) {
        cout << "java exists.\n";
    } else {
        cout << "java does not exist.\n";
    }

    return 0;
}
