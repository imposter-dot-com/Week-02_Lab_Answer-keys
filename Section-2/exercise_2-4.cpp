#include <iostream>
#include <string>
using namespace std;

// Exercise 2.4: Word Counter
int countWords(string str) {
    if (str.empty()) return 0;
    
    int count = 0;
    bool inWord = false;
    
    for (char c : str) {
        if (c != ' ') {
            if (!inWord) {
                count++;
                inWord = true;
            }
        } else {
            inWord = false;
        }
    }
    
    return count;
}

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);
    
    cout << "Number of words: " << countWords(str) << endl;
}