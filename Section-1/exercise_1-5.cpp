#include <iostream>
using namespace std;

// Exercise 1.5: Power Function

double power(double base, int exponent) {
    if (exponent == 0) return 1.0;
    if (exponent < 0) return 1.0 / power(base, -exponent);
    
    double result = 1.0;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

int main() {
    double base;
    int exponent;
    cout << "Enter base and exponent: ";
    cin >> base >> exponent;
    
    cout << base << "^" << exponent << " = " << power(base, exponent) << endl;
}