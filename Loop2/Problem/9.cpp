
#include <iostream>
using namespace std;

int main() {

    int start, end;
    cin >> start >> end;

    for (int i = start; i <= end; i++) {

        int count = 0, sum = 0;

        // Count digits
        int temp = i;

        while (temp > 0) {
            count++;
            temp /= 10;
        }

        // Extract digits
        temp = i;

        while (temp > 0) {

            int lastdigit = temp % 10;
            int power = 1;

            for (int j = 1; j <= count; j++) {
                power = power * lastdigit;
            }

            sum = sum + power;

            temp /= 10;
        }

        // Check Armstrong
        if (sum == i) {
            cout << i << " ";
        }
    }

    return 0;
}
