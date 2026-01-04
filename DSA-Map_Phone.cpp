#include <iostream>
#include <map>  
using namespace std;

map<string, string> contacts;

void addContact(string name, string number) {
    if (contacts.count(name)) {
        cout << "[Update] " << name << " exists. Updating number to " << number << endl;
    } else {
        cout << "[Add] Adding new contact: " << name << " with number " << number << endl;
    }
    contacts[name] = number;
}

void deleteContact(string name) {
    if (contacts.count(name)) {
        cout << "[Delete] " << name << " has been removed from contact book." << endl;
        contacts.erase(name);
    } else {
        cout << "[Delete] " << name << " not found. Nothing to delete." << endl;
    }
}

void searchContact(string name) {
    cout << "[Search] Looking for " << name << "..." << endl;
    if (contacts.count(name)) {
        cout << "  Found -> " << name << ": " << contacts[name] << endl;
    } else {
        cout << "  " << name << " not found in contact book." << endl;
    }
}

void showAll() {
    cout << "\n[Show All] Current contacts in the book:" << endl;
    if (contacts.empty()) {
        cout << "  (Contact book is empty)" << endl;
        return;
    }
    for (auto c : contacts) {
        cout << "  " << c.first << ": " << c.second << endl;
    }
    cout << endl;
}

int main() {
    cout << "--- Contact Book Simulation ---\n" << endl;

    addContact("Dara", "012345678");
    addContact("Nita", "023456789");
    addContact("Java", "034567890");

    showAll();

    searchContact("Dara");

    addContact("Nita", "098765432");

    showAll();

    deleteContact("Java");

    showAll();

    searchContact("Thida");

    return 0;
}
