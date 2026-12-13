// Program to Print AP: -3 12 27 42 57 up to N Terms

#include <iostream>
using namespace std;

int main() {
    int n;
    int a = -3;
    int d = 15;

    cout << "Enter number of terms: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << a << " ";
        a = a + d;
    }

    return 0;
}
