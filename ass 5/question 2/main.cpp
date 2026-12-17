#include <iostream>
using namespace std;

int main()
{
    int arr[5];
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter 5 array elements: ";
    for (int i = 0; i < 5; i++)
        cin >> arr[i];
    cout << "Stored elements: ";
    for (int i = 0; i < 5; i++)
        cout << arr[i] << " ";
    return 0;
}
