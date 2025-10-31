#include <iostream>
using namespace std;
int count(const string& s, char a) {
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == a) {
            count++;
        }
    }
    return count;
}
int main() {
    string text;
    char ch;
    cout << "Enter a string: ";
    cin >> text;
    cout << "Enter a character: ";
    cin >> ch;
    cout << "The character '"<<ch<<"' appears "<<count(text, ch)<<" times."<<endl;
    return 0;
}