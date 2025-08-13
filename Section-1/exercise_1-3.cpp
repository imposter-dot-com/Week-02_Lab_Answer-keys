#include <iostream>
#include <limits.h> 

using namespace std;

// Exercise 1.3: Array Maximum Finder

int findMax(int arr[], int size) {
    if (size <= 0) return INT_MIN;
    
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int arr[] = {23, 45, 12, 67, 34};
    int size = 5;
    
    cout << "Array: [";
    for (int i = 0; i < size; i++) {
        cout << arr[i];
        if (i < size - 1) cout << ", ";
    }
    cout << "]" << endl;
    
    cout << "Maximum element: " << findMax(arr, size) << endl;
}