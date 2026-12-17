#include <iostream>
using namespace std;
long long power(int base, int exponent)
{
    long long result = 1;
    for (int i = 1; i <= exponent; i++)
        result *= base;
    return result;
}
int main()
{
    cout << "Ankit Dey,25CS2031004\n";
    cout << "6 raised to power 5 = " << power(6, 5);
    return 0;
}
