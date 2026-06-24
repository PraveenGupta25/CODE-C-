#include<iostream>
using namespace std;
int main()
{
    int n,r,tamp,sum;
    cout<<"enter the number"<<endl;
    cin>>n;
    tamp=n;
    while (tamp>0)
    {
        r=n%10;
        sum=sum*10+r;
        n=n/10;
    
    if(tamp==sum)
    {
        cout<<"the number is palidrom"<<sum;
    }
    else
    {
           cout<<"not palidrom number"<<sum;
    }
    return 0;
    

}
}