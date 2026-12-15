//Sum of All Even Digits in a Number

#include<iostream>
using namespace std;

int main()
{
    int n, sum = 0;

    cout<<"Enter a number: ";
    cin>>n;

    while(n > 0)
    {
        int lastdigit = n % 10;

        if(lastdigit % 2 == 0)
        {
            sum = sum + lastdigit;
        }

        n = n / 10;
    }

    cout<<"Sum of even digits = "<<sum;

    return 0;
}
