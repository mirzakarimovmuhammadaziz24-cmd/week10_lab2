#include <iostream>
using namespace std;

void countVowelsConsonants(string str) {
    int vowels = 0;
    int consonants = 0;

    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + 32;
        }
        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    cout << "vowels: " << vowels << endl;
    cout << "consonants: " << consonants << endl;
}

int main() {
    string str;

    cout << "Input: " << endl;
    getline(cin, str);

    cout << "Output:" << endl;
    countVowelsConsonants(str);

    return 0;
}