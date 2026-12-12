#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a 3-digit number: ";
    cin >> num;

    if (num >= 100 && num <= 999) {
        cout << "You entered a 3-digit number." << endl;
    } else {
        cout << "Please enter a valid 3-digit number." << endl;
    }

    return 0;
}