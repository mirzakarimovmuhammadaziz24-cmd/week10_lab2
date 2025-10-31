#include <iostream>
using namespace std;

bool isPalindrome(string s) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = s[i] + 32;
        }
    }

    for (int i = 0; i < s.length() / 2; i++) {
        if (s[i] != s[s.length() - 1 - i]) {
            return false;
        }
    }
    return true;
}

int main() {
    string str;

    cout << "Enter a word: ";
    cin >> str;

    if (isPalindrome(str)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }

    return 0;
}