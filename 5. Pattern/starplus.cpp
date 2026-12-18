// *
// *
// ***
// *
// *

#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of rows: ";
    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        if(i == (n + 1) / 2)
        {
            cout << "***";
        }
        else
        {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}