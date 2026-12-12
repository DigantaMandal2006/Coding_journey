//Find Student with Least Marks
#include <iostream>
using namespace std;

int main() {
    int a, b, c;

    cout << "Enter marks of three students: ";
    cin >> a >> b >> c;

    if (a < b && a < c) {
        cout << "Student A has the least marks";
    }
    else if (b < a && b < c) {
        cout << "Student B has the least marks";
    }
    else if (c < a && c < b) {
        cout << "Student C has the least marks";
    }
    else {
        cout << "Some students have equal least marks";
    }

    return 0;
}