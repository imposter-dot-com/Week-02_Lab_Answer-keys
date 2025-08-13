#include <iostream>

using namespace std;

// Exercise 3.1: Array Rotation: Rotate an array to the left by a given number of positions.

void rotateLeft(int arr[], int n, int positions) {
    positions = positions % n; // Handle positions > n
    
    // Create temporary array to store rotated elements
    int* temp = new int[n];
    
    // Copy elements to temp array with rotation
    for (int i = 0; i < n; i++) {
        temp[i] = arr[(i + positions) % n];
    }
    
    // Copy back to original array
    for (int i = 0; i < n; i++) {
        arr[i] = temp[i];
    }
    
    delete[] temp;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = 7;
    int positions = 3;
    
    cout << "Original: [";
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) cout << ", ";
    }
    cout << "]" << endl;
    
    cout << "Rotate left by " << positions << " positions" << endl;
    
    rotateLeft(arr, n, positions);
    
    cout << "Result:   [";
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) cout << ", ";
    }
    cout << "]" << endl;
}
