//Program to Add Two Fractions

#include <iostream>
using namespace std;

int main() {
    int n1, d1, n2, d2;
    int numerator, denominator;

    cout << "Enter numerator and denominator of first fraction: ";
    cin >> n1 >> d1;

    cout << "Enter numerator and denominator of second fraction: ";
    cin >> n2 >> d2;

    numerator = (n1 * d2) + (n2 * d1);
    denominator = d1 * d2;

    cout << "Sum = " << numerator << "/" << denominator;

    return 0;
}
