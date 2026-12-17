#include <iostream>
using namespace std;

int main()
{
    int n, a = 0, b = 1, c;

    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter number of terms: ";
    cin >> n;

    cout << "Fibonacci series: ";
    for(int i = 1; i <= n; i++)
    {
        cout << a << " ";
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}
