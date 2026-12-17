#include <iostream>
using namespace std;
double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }
int main()
{
    double a, b;
    cout << "Ankit Dey,25CS2031004\n";
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Addition = " << add(a, b) << "\n";
    cout << "Subtraction = " << subtract(a, b) << "\n";
    cout << "Multiplication = " << multiply(a, b) << "\n";
    if (b != 0)
        cout << "Division = " << divide(a, b);
    else
        cout << "Division is undefined (divisor is zero)";
    return 0;
}
