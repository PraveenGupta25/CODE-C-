#include<iostream>
using namespace std;
int main()
{
int row,col;
cout<<"enter the row number";
cin>>row;
cout<<"enter the col number";
cin>>col;
int arr[row][col];
for(int i=0;i<row;i++)
{
    for(int j=0;j<col;j++)
    {
        cin>>arr[i][j];
    }
}
for(int i=0;i<row;i++)
{
int max=0;
for(int j=0;j<col;j++)
{
    if(max<arr[i][j])
    {
        max=arr[i][j];
    }
}
cout<<"the number is max in row:"<<max<<endl;

}
return 0;
}