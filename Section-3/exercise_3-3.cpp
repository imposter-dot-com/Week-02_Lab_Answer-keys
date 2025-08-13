#include <iostream>

using namespace std;

// Exercise 3.3: Remove Duplicates

int removeDuplicates(int arr[], int n) {
    if (n == 0) return 0;
    
    int writeIndex = 1;
    for (int readIndex = 1; readIndex < n; readIndex++) {
        if (arr[readIndex] != arr[readIndex - 1]) {
            arr[writeIndex] = arr[readIndex];
            writeIndex++;
        }
    }
    return writeIndex;
}

int main() {
    int arr[] = {1, 1, 2, 2, 2, 3, 4, 4, 5};
    int n = 9;
    
    cout << "Original: [";
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) cout << ", ";
    }
    cout << "]" << endl;
    
    int newSize = removeDuplicates(arr, n);
    
    cout << "After removing duplicates: [";
    for (int i = 0; i < newSize; i++) {
        cout << arr[i];
        if (i < newSize - 1) cout << ", ";
    }
    cout << "]" << endl;
    cout << "New size: " << newSize << endl;
}
