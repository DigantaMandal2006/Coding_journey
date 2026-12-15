//Sum of Series: 2 + 22 + 222 + 2222 + ... up to N Terms

#include<iostream>
using namespace std;

int main()
{
    int n, term = 0, sum = 0;

    cout<<"Enter the number of terms: ";
    cin>>n;

    for(int i=1; i<=n; i++)
    {
        term = term * 10 + 2;
        sum = sum + term;
    }

    cout<<"Sum of series = "<<sum;

    return 0;
}
