#include <iostream>
using namespace std;

int getValue(char c) {
    if (c == 'I') return 1;
    if (c == 'V') return 5;
    if (c == 'X') return 10;
    if (c == 'L') return 50;
    if (c == 'C') return 100;
    if (c == 'D') return 500;
    if (c == 'M') return 1000;
    return 0;
}

int romanToInt(string s) {
    int total = 0;

    for (int i = 0; i < s.length(); i++) {
        int current = getValue(s[i]);
        int next = getValue(s[i + 1]);

        if (current < next) {
            total = total - current;
        } else {
            total = total + current;
        }
    }

    return total;
}

int main() {
    string roman;

    cout << "Enter Roman number: ";
    cin >> roman;

    cout << "Integer: " << romanToInt(roman) << endl;

    return 0;
}