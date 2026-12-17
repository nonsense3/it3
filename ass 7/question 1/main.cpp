#include <iostream>
#include <string>
using namespace std;
struct Student {
    string name;
    int roll;
    float marks;
};
int main() {
    Student s;
    s.name = "Ankit Dey";
    s.roll = 1004;
    s.marks = 88.5;
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Name: " << s.name << "\n";
    cout << "Roll: " << s.roll << "\n";
    cout << "Marks: " << s.marks << "\n";
    return 0;
}
