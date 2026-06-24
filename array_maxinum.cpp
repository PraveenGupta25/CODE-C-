#include<iostream>
using namespace std;
int main()
{
    system("cls");
    int arr[]={5,6,45,65,4,7,655,88,56};
    int mx=arr[0];
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=1; i<n; i++)
    {
     if(mx<arr[i])     
    //  dusra tarika mx=max(max,arr[i]);
     mx=arr[i];

    }
    cout<<"maximum number:"<<mx<<endl;
}
