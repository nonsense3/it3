#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {2, 4, 6, 8, 10};
    int sum = 0;
    cout << "Ankit Dey,25CS2031004\n";
    for (int i = 0; i < 5; i++)
        sum = sum + arr[i];
    cout << "Sum of array elements = " << sum;
    return 0;
}
