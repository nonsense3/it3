#include <iostream>
#include <string>
using namespace std;

int main()
{
    string text, reversed = "";
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter a string: ";
    getline(cin, text);
    for (int i = static_cast<int>(text.length()) - 1; i >= 0; i--)
        reversed += text[i];
    cout << "Reversed string: " << reversed;
    return 0;
}
