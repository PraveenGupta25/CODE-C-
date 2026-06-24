#include<iostream>
using namespace std;
int main()
{
    system("cls");
    int i,j,n,k,x;
    cout<<"enter the number ";
    cin>>n;
    for(i=1;i<n;i++)
    {
        for(j=1;j<=n-1;j++)
        {
            cout<<" ";
        }
        for(k=1;k<=i;k++)
        {
          if(k==1)
          {
            x=1;
          }
          else{
            x=x*(i-k+1)/(k-1);
          }
           cout<<x<<" ";
        }
        cout<<endl;
    }
}