//Check Whether Three Points Lie on a Straight Line
// We take three points (x1,y1), (x2,y2) and (x3,y3) as input.

// Logic:

// Three points lie on a straight line if:

// (x_2-x_1)(y_3-y_1)=(y_2-y_1)(x_3-x_1)

#include <iostream>
using namespace std;

int main() {
    int x1, y1, x2, y2, x3, y3;

    cout << "Enter first point: ";
    cin >> x1 >> y1;

    cout << "Enter second point: ";
    cin >> x2 >> y2;

    cout << "Enter third point: ";
    cin >> x3 >> y3;

    if ((x2 - x1) * (y3 - y1) == (y2 - y1) * (x3 - x1)) {
        cout << "All three points lie on a straight line";
    }
    else {
        cout << "Points do not lie on a straight line";
    }

    return 0;
}