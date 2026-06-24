#include <iostream>
using namespace std;
int main()
{
    int n,mid=0,flag=0;
    int arr[]={12,14,15,18,56};
    cout<<"Enter the Element:";
    cin>>n;
    int lb=0,ub=0;
    while(lb<=ub)
    {
        mid=(lb+ub)/2;
        if (n==arr[mid])
        {
            flag=1;
            break;
        }
        if(n>arr[mid])
            lb=mid+1;
        if(n<arr[mid])
            ub=mid-1;
    }
    if(flag==1)
    {
        cout<<"Element found at "<<mid+1<<"position";
    }
    else
        cout<<"Element not found";
}
