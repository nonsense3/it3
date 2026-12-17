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
    string combined = first + " " + second;
    cout << "Concatenated string: " << combined;
    return 0;
}
