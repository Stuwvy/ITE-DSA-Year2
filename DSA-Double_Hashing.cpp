#include <iostream>
#include <string>
using namespace std;

const int SIZE = 200;
string table[SIZE];

int wordToNumber(const string &key) {
    long long value = 0, multiplier = 1;
    for (int i = key.length() - 1; i >= 0; --i) {
        char c = toupper(key[i]);
        value += (c - 'A' + 1) * multiplier;
        multiplier *= 10;
    }
    return value;
}

int hash1(const string &key) {
    return wordToNumber(key) % SIZE;
}

int hash2(const string &key) {
    const int R = 13; 
    int num = wordToNumber(key);
    return R - (num % R); 
}

void insert(const string &key) {
    int index1 = hash1(key);
    int index2 = hash2(key);

    int i = 0;
    int index;
    while (true) {
        index = (index1 + i * index2) % SIZE;
        if (table[index].empty()) {
            table[index] = key;
            cout << key << " inserted at index " << index << endl;
            return;
        } else if (table[index] == key) {
            cout << key << " already exists at index " << index << endl;
            return;
        }
        i++;
        if (i == SIZE) {
            cout << "Hash table is full!" << endl;
            return;
        }
    }
}

void search(const string &key) {
    int index1 = hash1(key);
    int index2 = hash2(key);

    int i = 0;
    int index;
    while (true) {
        index = (index1 + i * index2) % SIZE;
        if (table[index].empty()) {
            cout << key << " not found" << endl;
            return;
        }
        if (table[index] == key) {
            cout << key << " found at index " << index << endl;
            return;
        }
        i++;
        if (i == SIZE) {
            cout << key << " not found" << endl;
            return;
        }
    }
}

void printTable() {
    cout << "\n--- Hash Table ---\n";
    for (int i = 0; i < SIZE; i++) {
        if (!table[i].empty()) {
            cout << "[" << i << "] = " << table[i] << endl;
        }
    }
}

int main() {
    insert("CAT");
    insert("TAC");
    insert("ACT");
    insert("DOG");
    insert("MOUSE");

    search("CAT");
    search("DOG");
    search("MOUSE");
    search("LION");

    printTable();

    return 0;
}

