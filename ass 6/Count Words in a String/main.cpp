#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main()
{
    string text, word;
    int count = 0;
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter a sentence: ";
    getline(cin, text);
    stringstream stream(text);
    while (stream >> word)
        count++;
    cout << "Number of words = " << count;
    return 0;
}
