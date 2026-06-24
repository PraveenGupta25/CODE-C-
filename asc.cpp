#include <iostream>
using namespace std;
int main()
// ///////galat hai out put nhi aa rhs hai
{
    int i, j, n, k,x, count;
    cout <<"enter the number:";
    cin >> n;
    for (i=1;i<=5;i++)
        count = 2;
    {
        for (j=1;j<=5-i;j++)
        {
            cout <<" ";
        }
        for(k=1;k=(2*i)-1;k++)
        {
            x=x+k-1;
            if(k<=i)
            {
                cout<<x;
            }
            else
            {
                   cout<<x-count;

            }
            count=count+2;
        }
        cout<<endl;
    }
}
