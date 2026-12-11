#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 20;

    cout << "AND (&&): " << (a < b && b > 15) << endl;

    cout << "OR (||): " << (a > b || b > 15) << endl;

    cout << "NOT (!): " << !(a < b) << endl;

    return 0;
}