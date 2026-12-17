#include <iostream>
#include <string>
using namespace std;

int main()
{
    string text;
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter a string: ";
    getline(cin, text);
    cout << "Length of string = " << text.length();
    return 0;
}
