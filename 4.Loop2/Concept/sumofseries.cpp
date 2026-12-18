//1-2+3-4+5-6.... upto n terms
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the number of terms: ";
    cin>>n;
    int sum = 0;
    for(int i=1;i<=n;i++)
    {
        if(i%2==0)
        {
            sum = sum - i;
        }
        else
        {
            sum = sum + i;
        }
    }
    cout<<"Sum of series upto "<<n<<" terms is: "<<sum<<endl;
    return 0;
}