// Check Whether Area is Greater Than Perimeter
// Formula:
// - Area = Length × Breadth
// - Perimeter = 2 × (Length + Breadth)

#include <iostream>
using namespace std;

int main() {
    float length, breadth;

    cout << "Enter length: ";
    cin >> length;

    cout << "Enter breadth: ";
    cin >> breadth;

    float area = length * breadth;
    float perimeter = 2 * (length + breadth);

    if (area > perimeter) {
        cout << "Area is greater than perimeter";
    }
    else if (area < perimeter) {
        cout << "Perimeter is greater than area";
    }
    else {
        cout << "Both are equal";
    }

    return 0;
}