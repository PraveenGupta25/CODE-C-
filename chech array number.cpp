#include <iostream>
using namespace std;
int main()
{
    system ("cls");
    int arr[] = {2, 3, 5, 4, 8, 79, 20, 112, 33, 0};
    int x;
    cout << "enter the target number:";
    cin >> x;
    bool flag = false;
    for(int i=0;i<x;i++)
    {
        if (arr[i] ==x)
        {
            flag=true;
            break;
        }
    }
    if (flag ==true)
    {
        cout <<"the target number:"<<x<<endl;
    }
    
}
