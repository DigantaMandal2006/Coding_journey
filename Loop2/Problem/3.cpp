// Sum of a Given Number and Its Reverse

#include<iostream>
using namespace std;

int main()
{
    int n, original, reverse = 0, sum;

    cout<<"Enter a number: ";
    cin>>n;

    original = n;

    while(n > 0)
    {
        int digit = n % 10;

        reverse = reverse * 10 ;
        reverse+= digit;

        n = n / 10;
    }

    sum = original + reverse;

    cout<<"Sum of number and its reverse = "<<sum;

    return 0;
}
