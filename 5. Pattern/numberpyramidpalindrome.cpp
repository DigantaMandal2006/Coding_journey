//    1
//   212
//  32123
// 4321234
#include <iostream>
using namespace std;

int main() {
    int n = 4;

    for (int i = 1; i <= n; i++) {

        // Print spaces
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }

        // Print decreasing numbers
        for (int j = i; j >= 1; j--) {
            cout << j;
        }

        // Print increasing numbers
        for (int j = 2; j <= i; j++) {
            cout << j;
        }

        cout << endl;
    }

    return 0;
}