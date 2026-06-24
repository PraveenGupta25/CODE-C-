#include<iostream>
using namespace std;
int main()
{
    int sum=0,rev=0,tamp,n;
    cout<<"enter the number"<<endl;
    cin>>n;
    tamp=n;
    while (tamp!=0)
    {
        rev=n%10;
        sum=sum+(rev*rev*rev);
        n=n/10;

    }  
        if(tamp==sum)
        {
            cout<<"Amstrong number"<<sum;
        }
        else{
            cout<<"Not amstrong number"<<sum;
        }
    
    } 