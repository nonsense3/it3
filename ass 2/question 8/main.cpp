#include <iostream>
using namespace std;

int main()
{
    int a, b, temp;

    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter two numbers: ";
    cin >> a >> b;

    temp = a;
    a = b;
    b = temp;

    cout << "After swapping: " << a << " " << b;

    return 0;
}
