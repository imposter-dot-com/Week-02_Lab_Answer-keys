#include <iostream>
using namespace std;

// Exercise 1.2: Factorial Calculator


long long factorial(int n) {
    if (n < 0) return -1; 
    if (n == 0 || n == 1) return 1;
    
    long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    
    long long result = factorial(n);
    cout << "Factorial of " << n << " is: " << result << endl;
}