//rogram to Typecast Float into Integer

#include <iostream>
using namespace std;

int main() {
    float num;
    int n;

    cout << "Enter a float number: ";
    cin >> num;

    n = (int)num;

    cout << "Float value = " << num << endl;
    cout << "Integer value = " << n;

    return 0;
}
