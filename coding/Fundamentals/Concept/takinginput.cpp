#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "AND (&&): " << (a > 5 && b > 5) << endl;

    cout << "OR (||): " << (a > 5 || b > 5) << endl;

    cout << "NOT (!): " << !(a > 5) << endl;

    return 0;
}