//Sum of squares of first N natural numbers

#include <iostream>
using namespace std;

int main() {
    int n, sum;

    cout << "Enter a number: ";
    cin >> n;

    sum = (n * (n + 1) * (2 * n + 1)) / 6;

    cout << "Sum of squares = " << sum;

    return 0;
}
