#include<iostream>
using namespace std;
int main()
{
    system("cls");
    int row,col,n;
    cout<<"enter the number ";
    cin>>n;
    for(row=1;row<=n;row++)
    {
        for(col=1;col<=row;col++)
        {
            cout<<col<<" ";
        }
        cout<<endl;
    }
}