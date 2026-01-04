#include <iostream>
#include <string>
using namespace std;

const int SIZE = 200;
string table[SIZE];

int hashFunction(const string &key) {
    int hash = 0, multiplier = 1;
    for (int i = key.length() - 1; i >= 0; --i) {
        char c = toupper(key[i]);
        hash += (c - 'A' + 1) * multiplier;
        multiplier *= 10;
    }
    return hash % SIZE;
}

int linearProbing(const string &key, const string &mode) {
    int index = hashFunction(key);
    int originalIndex = index;
    int firstTombstone = -1; 

    while (!table[index].empty()) { 
        if (table[index] == key) {
            return index;
        }
        if (table[index] == "T" && firstTombstone == -1) {
            firstTombstone = index; 
        }
        index = (index + 1) % SIZE;
        if (index == originalIndex) break; 
    }

    if (mode == "insert") {
        if (firstTombstone != -1) return firstTombstone; 
        return index; 
    }
    return -1;
}

void insert(const string &key) {
    int index = linearProbing(key, "search");
    if (index != -1) {
        cout << key << " already exists at index " << index << endl;
        return;
    }
    index = linearProbing(key, "insert");
    table[index] = key;
    cout << key << " inserted at index " << index << endl;
}

void search(const string &key) {
    int index = linearProbing(key, "search");
    if (index != -1) {
        cout << key << " found at index " << index << endl;
    } else {
        cout << key << " not found" << endl;
    }
}

void removeKey(const string &key) {
    int index = hashFunction(key);
    int originalIndex = index;

    while (!table[index].empty()) {
        if (table[index] == key) {
            table[index] = "T"; 
            cout << key << " deleted from index " << index << endl;
            return;
        }
        index = (index + 1) % SIZE;
        if (index == originalIndex) break;
    }
    cout << key << " not found for deletion" << endl;
}

void printTable() {
    cout << "\n--- Hash Table ---\n";
    for (int i = 0; i < SIZE; ++i) {
        if (!table[i].empty() && table[i] != "T") {
            cout << "[" << i << "] = " << table[i] << endl;
        }
    }
}

int main() {
    insert("CAT");
    insert("TAC");
    insert("ACT");
    search("CAT");
    insert("DOG");
    search("DOG");
    search("MOUSE");
    printTable();

    removeKey("DOG");
    search("DOG"); 
    insert("PIG"); 
    search("PIG");
    printTable();

    return 0;
}

