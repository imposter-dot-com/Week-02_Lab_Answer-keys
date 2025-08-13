#include <iostream>

using namespace std;

// Exercise 3.2: Array Merge

void mergeArrays(int arr1[], int n1, int arr2[], int n2, int result[]) {
    int i = 0, j = 0, k = 0;
    
    // Merge elements while both arrays have elements
    while (i < n1 && j < n2) {
        if (arr1[i] <= arr2[j]) {
            result[k++] = arr1[i++];
        } else {
            result[k++] = arr2[j++];
        }
    }
    
    // Copy remaining elements from arr1, if any
    while (i < n1) {
        result[k++] = arr1[i++];
    }
    
    // Copy remaining elements from arr2, if any
    while (j < n2) {
        result[k++] = arr2[j++];
    }
}

int main() {
    int arr1[] = {1, 3, 5, 7, 9};
    int arr2[] = {2, 4, 6, 8};
    int n1 = 5, n2 = 4;
    int result[n1 + n2];
    
    cout << "Array 1: [";
    for (int i = 0; i < n1; i++) {
        cout << arr1[i];
        if (i < n1 - 1) cout << ", ";
    }
    cout << "]" << endl;
    
    cout << "Array 2: [";
    for (int i = 0; i < n2; i++) {
        cout << arr2[i];
        if (i < n2 - 1) cout << ", ";
    }
    cout << "]" << endl;
    
    mergeArrays(arr1, n1, arr2, n2, result);
    
    cout << "Merged:  [";
    for (int i = 0; i < n1 + n2; i++) {
        cout << result[i];
        if (i < n1 + n2 - 1) cout << ", ";
    }
    cout << "]" << endl;
}