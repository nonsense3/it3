#include <iostream>
using namespace std;
void printFibonacci(int n)
{
    long long a = 0, b = 1;
    for (int i = 0; i < n; i++)
    {
        cout << a << " ";
        long long next = a + b;
        a = b;
        b = next;
    }
}
int main()
{
    int n;
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter number of terms: ";
    cin >> n;
    if (n < 0 || n > 93)
        cout << "Enter a number from 0 to 93.";
    else
    {
        cout << "Fibonacci series: ";
        printFibonacci(n);
    }
    return 0;
}
