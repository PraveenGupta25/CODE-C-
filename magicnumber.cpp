#include<iostream>
using namespace std;
int main()
{
       //answre  nhi aa rha  hai true
       system("cls");
    int sum=0,rev=0,n,tamp1,rem=0,add,tamp2;
    cout<<"enter the number";
    cin>>n;
    tamp1=n;
    while(n>0)
    {
        rev=n%10;
        sum=sum+rev;
        n=n/10;
        int tamp2=sum;
    }
      while(sum>0)
      {
             rem=sum%10;
             add=add*10+rem;
             sum=sum/10;

      }
      if((tamp2*add)==tamp1)
      {
        cout<<"the number is magic number:"<<tamp1;
      }
      else
      {
             cout<<"the number is not magic number:"<<tamp1; 
      }
      return 0;
}