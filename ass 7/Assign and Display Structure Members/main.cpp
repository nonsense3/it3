#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    float price;
};
int main() {
    Book b;
    b.id = 101;
    b.title = "C++ Programming";
    b.price = 450.50;
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Book ID: " << b.id << "\n";
    cout << "Title: " << b.title << "\n";
    cout << "Price: " << b.price << "\n";
    return 0;
}
