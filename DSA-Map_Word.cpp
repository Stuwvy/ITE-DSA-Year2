#include <iostream>
#include <unordered_map>
#include <string>
#include <cctype> 
using namespace std;


bool isPunctuation(char c) {
    return ispunct(static_cast<unsigned char>(c));
}

int main() {
    cout << "Enter a sentence:\n";
    string text;
    getline(cin, text);  

    unordered_map<string, int> freq;
    string word = "";

    for (int i = 0; i <= (int)text.length(); i++) {
        if (i == (int)text.length() || isspace(text[i])) {
            if (!word.empty()) {
                freq[word]++;
                word = "";
            }
        } else {
            char c = text[i];
            if (!isPunctuation(c)) {
                word += tolower(c);
            }
        }
    }

    cout << "\nWords that appear more than once:\n";
    bool foundDuplicate = false;
    for (auto& w : freq) {
        if (w.second > 1) {
            cout << w.first << ": " << w.second << endl;
            foundDuplicate = true;
        }
    }
    if (!foundDuplicate) cout << "No repeated words found.\n";

    string mostWord = "";
    int maxCount = 0;
    for (auto& w : freq) {
        if (w.second > maxCount) {
            maxCount = w.second;
            mostWord = w.first;
        }
    }
    cout << "Most frequent word: " << mostWord << " (" << maxCount << " times)" << endl;
    
    return 0;
}
