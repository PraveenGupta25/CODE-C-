#include<iostream>
using namespace std;
int main()
{

    int n,tamp=0;
    cout<<"Enter the number:";
    cin>>n;
    for(int i=2;i<n;i++)
    {
        if(n%2==0)
        {
            tamp=1;
            break;
        }
    }
    if(tamp==1)
    {
        cout<<"The number is not prime number:";

    }
    else
    {
           cout<<"The number is prime number:";
    }
    return 0;
}
