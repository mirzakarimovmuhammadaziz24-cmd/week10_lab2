#include <iostream>
using namespace std;

void reverse(char s[]) {
    int length = 0;
    while (s[length] != '\0') {
        length++;
    }
    for (int i = 0; i < length / 2; i++) {
        char temp = s[i];
        s[i] = s[length - 1 - i];
        s[length - 1 - i] = temp;
    }
}

int main() {
    char str[987];
    cout << "Enter a string: ";
    cin >> str;

    reverse(str);

    cout << "Reversed string: " << str << endl;
    return 0;
}