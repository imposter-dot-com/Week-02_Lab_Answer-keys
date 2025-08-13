#include <iostream>
#include <string>

using namespace std;

// Exercise 2.5: String Replacer

string replaceSubstring(string str, string oldSub, string newSub) {
    size_t pos = 0;
    while ((pos = str.find(oldSub, pos)) != string::npos) {
        str.replace(pos, oldSub.length(), newSub);
        pos += newSub.length();
    }
    return str;
}

int main() {
    string str = "Hello world, world is beautiful";
    string oldSub = "world";
    string newSub = "universe";
    
    cout << "Original: \"" << str << "\"" << endl;
    cout << "Replace \"" << oldSub << "\" with \"" << newSub << "\"" << endl;
    cout << "Result: \"" << replaceSubstring(str, oldSub, newSub) << "\"" << endl;
}