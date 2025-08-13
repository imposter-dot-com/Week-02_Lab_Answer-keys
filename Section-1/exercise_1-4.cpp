#include <iostream>
using namespace std;


// Exercise 1.4: GCD Calculator

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    
    cout << "GCD of " << a << " and " << b << " is: " << gcd(a, b) << endl;
}
