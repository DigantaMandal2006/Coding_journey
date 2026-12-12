//Check Alphabet, Numeric Digit or Special Character
#include <iostream>
using namespace std;

int main() {
    char ch;

    cout << "Enter a character: ";
    cin >> ch;

    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        cout << "Alphabet";
    }
    else if (ch >= '0' && ch <= '9') {
        cout << "Numeric Digit";
    }
    else {
        cout << "Special Character";
    }

    return 0;
}