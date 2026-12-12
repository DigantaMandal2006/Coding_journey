//onvert Uppercase to Lowercase and Vice Versa Using ASCII
#include <iostream>
using namespace std;

int main() {
    char ch;

    cout << "Enter a character: ";
    cin >> ch;

    if (ch >= 'A' && ch <= 'Z') {
        ch = ch + 32;
        cout << "Lowercase: " << ch;
    }
    else if (ch >= 'a' && ch <= 'z') {
        ch = ch - 32;
        cout << "Uppercase: " << ch;
    }
    else {
        cout << "Not an alphabet";
    }

    return 0;
}