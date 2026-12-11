// A farm has dogs and chickens. The total number of heads and legs are given. Find the number of dogs and chickens.
// - Chicken has 1 head and 2 legs.
// - Dog has 1 head and 4 legs.
// Formula
// Let:
// - d = Number of dogs
// - c = Number of chickens
// - h = Total heads
// - l = Total legs

// d+c=h
// 4d+2c=l

// c=h-d(from1)

// 4d+2(h-d)=l(second equation)
// 4d+2h-2d=l
// 2d+2h=l
// d=(l-2h)/2

// c=h-(l-2h)/2







#include <iostream>
using namespace std;

int main() {
    int h, l, d, c;

    cout << "Enter total heads: ";
    cin >> h;

    cout << "Enter total legs: ";
    cin >> l;

    d = (l - 2 * h) / 2;
    c = h - d;

    cout << "Number of Dogs = " << d << endl;
    cout << "Number of Chickens = " << c;

    return 0;
}
