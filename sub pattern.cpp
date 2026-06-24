#include<iostream>
using namespace std;
int main()
{
    //answre nhi aa rha hai
    int row,col,n;
    cout<<"enter the number ";
    cin>>n;
    for(row=1;row<=n;row++)
    {
        for(col=row;col>=1;col--)
        {
           cout<<col;
        }
        cout<<endl;
    }
}