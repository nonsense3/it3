#include <iostream>
#include <string>
using namespace std;

int main()
{
    string first, second;
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter first string: ";
    getline(cin, first);
    cout << "Enter second string: ";
    getline(cin, second);
    if (first == second)
        cout << "Both strings are equal";
    else
        cout << "Strings are not equal";
    return 0;
}
