#include<iostream>
using namespace std;
int main()
{
    system("cls");
int fact=1,n;
cout<<"enter the number:"<<endl;
cin>>n;
fact=1;
while(n>=1)
{
    fact=fact*n;
     n=n-1;
}
cout<<"factorical numbrer:  "<<fact;
return 0;
}