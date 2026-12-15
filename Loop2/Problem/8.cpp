// Find the sum of numbers from 1 to n with the following conditions:
// 1. If a number is divisible by 5, skip it.
// 2. If the sum becomes greater than 300, stop calculating further.
// 3. Print the final sum.

#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;

    cout << "Enter n: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {

        if (i % 5 == 0) {
            continue;
        }

        sum += i;

        if (sum > 300) {
            break;
        }
    }

    cout << "Final Sum: " << sum;

    return 0;
}