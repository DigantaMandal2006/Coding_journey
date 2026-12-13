//Program to Print All ASCII Values with Their Equivalent Characters

#include <iostream>
using namespace std;

int main() {
    for (int i = 0; i <= 127; i++) {
        cout << i << " = " << (char)i << endl;
    }

    return 0;
}
