#include <iostream>
using namespace std;
void swapNumbers(int &a, int &b)
{
    if (a != b)
    {
        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }
}
int main()
{
    int a, b;
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter two numbers: ";
    cin >> a >> b;
    swapNumbers(a, b);
    cout << "After swapping: " << a << " " << b;
    return 0;
}
