//rogram to Print GP: -3 12 -48 192 -768 up to N Terms

#include <iostream>
using namespace std;

int main() {
    int n;
    int a = -3;
    int r = -4;

    cout << "Enter number of terms: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << a << " ";
        a = a * r;
    }

    return 0;
}
