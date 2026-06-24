#include<iostream>
using namespace std;
int main()
{
    system("cls");
int l=11;
int i,j,n;
cout<<"enter the number ";
cin>>n;
for(i=1;i<=n;i++)
{
    for(j=1;j<=i;j++)
    {
        cout<<" ";
    }
    for(j=1;j<=l;j++)
    {
        cout<<" * ";
        l--;

    }
    cout<<endl;
}
}