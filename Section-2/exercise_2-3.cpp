#include <iostream>
using namespace std;

// Exercise 2.3: Character Frequency Counter (Array Method)

void countFrequency(string str) {
    int freq[256] = {0}; // ASCII table has 256 characters
    
    // Count frequencies
    for (char c : str) {
        freq[(int)c]++;
    }
    
    cout << "Character frequencies:" << endl;
    // Print only characters that appear in the string
    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            cout << (char)i << ": " << freq[i] << endl;
        }
    }
}

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);
    
    countFrequency(str);
}