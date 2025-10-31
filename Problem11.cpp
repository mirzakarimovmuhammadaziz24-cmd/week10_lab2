#include <iostream>
using namespace std;

void convertWord(string& word) {
    int uppercase = 0;
    int lowercase = 0;
    for (int i = 0; i < word.length(); i++) {
        if (word[i] >= 'A' && word[i] <= 'Z') {
            uppercase++;
        } else if (word[i] >= 'a' && word[i] <= 'z') {
            lowercase++;
        }
    }
    if (uppercase > lowercase) {
        for (int i = 0; i < word.length(); i++) {
            if (word[i] >= 'a' && word[i] <= 'z') {
                word[i] = word[i] - 32;
            }
        }
    } else {
        for (int i = 0; i < word.length(); i++) {
            if (word[i] >= 'A' && word[i] <= 'Z') {
                word[i] = word[i] + 32;
            }
        }
    }
}

int main() {
    string word;
    cout << "Enter a word: ";
    cin >> word;
    convertWord(word);
    cout << "Result: " << word << endl;
    return 0;
}