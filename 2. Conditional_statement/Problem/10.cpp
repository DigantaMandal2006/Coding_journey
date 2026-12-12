//Menu-Driven Converter
#include <iostream>
using namespace std;

int main() {
    int choice;
    double value, result;

    cout << "----- MENU -----" << endl;
    cout << "1. Cm to Feet" << endl;
    cout << "2. Km to Miles" << endl;
    cout << "3. USD to INR" << endl;
    cout << "4. Exit" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter centimeters: ";
        cin >> value;

        result = value * 0.0328084;
        cout << "Feet = " << result;
    }
    else if (choice == 2) {
        cout << "Enter kilometers: ";
        cin >> value;

        result = value * 0.621371;
        cout << "Miles = " << result;
    }
    else if (choice == 3) {
        cout << "Enter USD: ";
        cin >> value;

        result = value * 83;
        cout << "INR = " << result;
    }
    else if (choice == 4) {
        cout << "Exiting program...";
    }
    else {
        cout << "Invalid choice";
    }

    return 0;
}