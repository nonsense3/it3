#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int roll;
};

int main() {
    Student s1 = {"Ankit", 1004};
    Student s2 = {"Rahul", 1005};
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Student 1: " << s1.name << ", " << s1.roll << "\n";
    cout << "Student 2: " << s2.name << ", " << s2.roll << "\n";
    return 0;
}
