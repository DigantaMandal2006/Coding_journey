//Check Whether a Point Lies on X-axis, Y-axis or Origin
#include <iostream>
using namespace std;

int main() {
    int x, y;

    cout << "Enter x and y coordinates: ";
    cin >> x >> y;

    if (x == 0 && y == 0) {
        cout << "Point is at Origin";
    }
    else if (y == 0) {
        cout << "Point lies on X-axis";
    }
    else if (x == 0) {
        cout << "Point lies on Y-axis";
    }
    else {
        cout << "Point lies in a Quadrant";
    }

    return 0;
}