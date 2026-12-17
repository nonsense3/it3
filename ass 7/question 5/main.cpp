#include <iostream>
#include <string>
using namespace std;
struct Student {
    string name;
    int roll;
    float marks;
};
void displayStudent(const Student &s) {
    cout << "Name: " << s.name << "\n";
    cout << "Roll: " << s.roll << "\n";
    cout << "Marks: " << s.marks << "\n";
}
int main() {
    Student s = {"Ankit Dey", 1004, 90.5};
    cout << "Ankit Dey,25CS2031004\n";
    displayStudent(s);
    return 0;
}
