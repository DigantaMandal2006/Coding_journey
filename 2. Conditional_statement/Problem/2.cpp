// Check Whether Area is Greater Than Circumference
// Formula:
// - Area = π × r × r
// - Circumference = 2 × π × r

#include <iostream>
using namespace std;

int main() {
    float r;
    float pi = 3.14;

    cout << "Enter radius: ";
    cin >> r;

    float area = pi * r * r;
    float circumference = 2 * pi * r;

    if (area > circumference) {
        cout << "Area is greater than circumference";
    }
    else if (area < circumference) {
        cout << "Circumference is greater than area";
    }
    else {
        cout << "Area and circumference are equal";
    }

    return 0;
}