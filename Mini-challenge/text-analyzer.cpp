#include <iostream>
#include <string>
#include <cctype>

using namespace std;

// ========================================
// MINI CHALLENGE: TEXT ANALYZER SYSTEM (No Map Version)
// ========================================

int countWords(const string& line) {
    int wordCount = 0;
    bool inWord = false;
    for (char c : line) {
        if (isalnum(c)) {
            if (!inWord) {
                wordCount++;
                inWord = true;
            }
        } else {
            inWord = false;
        }
    }
    return wordCount;
}

int getTotalWords(string lines[], int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += countWords(lines[i]);
    }
    return total;
}

string findLongestWord(string lines[], int count) {
    string longest = "";
    
    for (int i = 0; i < count; i++) {
        // Parse each line word by word
        string currentWord = "";
        string line = lines[i] + " "; // Add space at end for easier parsing
        
        for (int j = 0; j < line.length(); j++) {
            char c = line[j];
            
            if (c == ' ' || c == '\t' || c == '\n') {
                // End of word found
                if (!currentWord.empty()) {
                    // Remove punctuation from end
                    while (!currentWord.empty() && !isalnum(currentWord.back())) {
                        currentWord.pop_back();
                    }
                    
                    if (currentWord.length() > longest.length()) {
                        longest = currentWord;
                    }
                    currentWord = "";
                }
            } else {
                currentWord += c;
            }
        }
    }
    return longest;
}

void getWordFrequencies(string lines[], int count) {
    const int MAX_UNIQUE_WORDS = 1000;
    string words[MAX_UNIQUE_WORDS];
    int frequencies[MAX_UNIQUE_WORDS];
    int uniqueWordCount = 0;
    
    // Process each line
    for (int i = 0; i < count; i++) {
        string currentWord = "";
        string line = lines[i] + " "; // Add space at end for easier parsing
        
        // Extract words from the line
        for (int j = 0; j < line.length(); j++) {
            char c = line[j];
            
            if (c == ' ' || c == '\t' || c == '\n') {
                // End of word found
                if (!currentWord.empty()) {
                    // Clean the word (convert to lowercase and remove punctuation)
                    string cleanWord = "";
                    for (char ch : currentWord) {
                        if (isalnum(ch)) {
                            cleanWord += tolower(ch);
                        }
                    }
                    
                    if (!cleanWord.empty()) {
                        // Check if word already exists in our arrays
                        bool found = false;
                        for (int k = 0; k < uniqueWordCount; k++) {
                            if (words[k] == cleanWord) {
                                frequencies[k]++;
                                found = true;
                                break;
                            }
                        }
                        
                        // If word not found, add it (if we have space)
                        if (!found && uniqueWordCount < MAX_UNIQUE_WORDS) {
                            words[uniqueWordCount] = cleanWord;
                            frequencies[uniqueWordCount] = 1;
                            uniqueWordCount++;
                        }
                    }
                    currentWord = "";
                }
            } else {
                currentWord += c;
            }
        }
    }
    
    // Display word frequencies
    cout << "Word frequencies:" << endl;
    for (int i = 0; i < uniqueWordCount; i++) {
        cout << words[i] << ": " << frequencies[i] << endl;
    }
}

bool hasKeyword(string lines[], int count, string keyword) {
    // Convert keyword to lowercase
    string lowerKeyword = "";
    for (char c : keyword) {
        lowerKeyword += tolower(c);
    }
    
    // Search through all lines
    for (int i = 0; i < count; i++) {
        string currentWord = "";
        string line = lines[i] + " "; // Add space at end for easier parsing
        
        // Extract and check each word
        for (int j = 0; j < line.length(); j++) {
            char c = line[j];
            
            if (c == ' ' || c == '\t' || c == '\n') {
                // End of word found
                if (!currentWord.empty()) {
                    // Clean the word (convert to lowercase and remove punctuation)
                    string cleanWord = "";
                    for (char ch : currentWord) {
                        if (isalnum(ch)) {
                            cleanWord += tolower(ch);
                        }
                    }
                    
                    if (cleanWord == lowerKeyword) {
                        return true;
                    }
                    currentWord = "";
                }
            } else {
                currentWord += c;
            }
        }
    }
    return false;
}

int main() {
    const int MAX_LINES = 10;
    string lines[MAX_LINES];
    int lineCount;
    
    cout << "Enter number of lines (max 10): ";
    cin >> lineCount;
    cin.ignore(); // Clear the newline from input buffer
    
    if (lineCount > MAX_LINES) lineCount = MAX_LINES;
    
    for (int i = 0; i < lineCount; i++) {
        cout << "Line " << (i + 1) << ": ";
        getline(cin, lines[i]);
    }
    
    cout << "\n=== TEXT ANALYSIS RESULTS ===" << endl;
    cout << "Total words: " << getTotalWords(lines, lineCount) << endl;
    cout << "Longest word: \"" << findLongestWord(lines, lineCount) << "\"" << endl;
    
    getWordFrequencies(lines, lineCount);
    
    string keyword;
    cout << "\nSearch keyword: ";
    cin >> keyword;
    
    cout << "Keyword \"" << keyword << "\" found: " 
         << (hasKeyword(lines, lineCount, keyword) ? "Yes" : "No") << endl;
}