#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    int age;
    float marks;

    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age and marks: ";
    cin >> age >> marks;

    cout << "Name = " << name << "\n";
    cout << "Age = " << age << "\n";
    cout << "Marks = " << marks;

    return 0;
}
