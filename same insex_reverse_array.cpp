#include <iostream>
using namespace std;

int main() {
    int n, temp, arr[20], i = 0;
    cout << "Enter number: ";
    cin >> n;
    temp = n;
   
    while (temp > 0) {
        arr[i] = temp % 10;
        temp = temp / 10;
        i++;
    }

    cout << "Reverse number: ";
    for (int j = 0; j < i; j++) {
        cout << arr[j];
    }

    return 0;
}
