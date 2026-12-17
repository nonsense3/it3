#include <iostream>
using namespace std;

int main()
{
    int arr[5], sum = 0;
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter 5 array elements: ";
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }
    double average = sum / 5.0;
    cout << "Sum = " << sum << "\n";
    cout << "Average = " << average;
    return 0;
}
