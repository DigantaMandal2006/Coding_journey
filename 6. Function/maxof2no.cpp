#include <iostream>
using namespace std;

void maximum(int a, int b)
{
    if(a > b)
        cout << a << " is maximum";
    else
        cout << b << " is maximum";
}

int main()
{
    int a, b;
    cin >> a >> b;

    maximum(a, b);

    return 0;
}