#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 10;

    cout << "Initial values: " << a << " " << b << endl;

    cout << "Post Increment a++: " << a++ << endl;
    cout << "After a++: " << a << endl;

    cout << "Pre Increment ++a: " << ++a << endl;
    cout << "After ++a: " << a << endl;

    cout << "Post Decrement b--: " << b-- << endl;
    cout << "After b--: " << b << endl;

    cout << "Pre Decrement --b: " << --b << endl;
    cout << "After --b: " << b << endl;

    return 0;
}