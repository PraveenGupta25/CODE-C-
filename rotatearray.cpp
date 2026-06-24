#include<iostream>
using namespace std;
int main()
{
    system("cls");
    int n;
    cout<<"enter the number";
    cin>>n;
    int arr[n];
    int tamp[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int i=1;i<n;i++)
    {
        tamp[i-1] = arr[i];

    }
    {
    tamp[n-1]=arr[0];}
    for(int i=0;i<n;i++){
        cout<<tamp[i]<<" ";
    }

    }
