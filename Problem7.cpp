#include <iostream>
using namespace std;
int countAuthentic (const string &s) {
    bool seen[26] = {false};
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];
        if (ch >= 'A' && ch <= 'Z') {
            int index = ch - 'A';
            if (!seen[index]) {
                seen[index] = true;
                count++;
            }
        }
    }
    return count;
}
int main() {
    string s;
    cout <<"Enter text: ";
    cin >> s;
    cout << "Number of authentic characters: "<<countAuthentic(s) << endl;
    return 0;
}