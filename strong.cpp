#include<iostream>
using namespace std;
int main()
{
    system("cls");
    int n,sum=0,rev=0,tamp,fact;
    cout<<"enter the number:";
    cin>>n;
    tamp=n;
    while(n>0)
    {
        fact=1;
        rev=n%10;
        for(int i=1;i<=rev;i++)
        fact=fact*i;
        sum=sum+fact;
        n=n/10;
    }
    if(tamp==sum)
    {
        cout<<"The number is strong number:"<<sum;
    }
    else
    {
        cout<<"The number is not strong number:"<<sum;
    }
    return 0;
}