#include <iostream>
using namespace std;

int main() {
    int a = 10;
    float b=5.5;

    float c = a+b;

    cout << "Integer value: " << a << endl;
    cout << "Float value: " << b << endl;
    cout << "Implicitly converted value: " << c << endl;

    return 0;
}