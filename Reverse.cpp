#include<iostream>
using namespace std;
int main()
{
    int n,rev=0,sto=0;
    cout<<"Enter the Number";
    cin>>n;
    while(n!=0)
    {
        rev=n%10;
        sto=sto*10+rev;
        n=n/10;

    }
cout<<sto;
}