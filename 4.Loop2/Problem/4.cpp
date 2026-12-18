//Factorial of First N Numbers

#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter a number: ";
    cin>>n;

    for(int i=1; i<=n; i++)
    {
        long long fact = 1;

        for(int j=1; j<=i; j++)
        {
            fact = fact * j;
        }

        cout<<"Factorial of "<<i<<" = "<<fact<<endl;
    }

    return 0;
}
