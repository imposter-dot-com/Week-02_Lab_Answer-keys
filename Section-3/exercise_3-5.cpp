#include  <iostream>
using namespace std;

// Exercise 3.2: Linear Search

int linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {10, 23, 45, 70, 11, 15};
    int n = 6;
    
    cout << "Array: [";
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) cout << ", ";
    }
    cout << "]" << endl;
    
    int target1 = 70;
    int result1 = linearSearch(arr, n, target1);
    cout << "Search for: " << target1 << endl;
    if (result1 != -1) {
        cout << "Element found at index: " << result1 << endl;
    } else {
        cout << "Element not found (returned -1)" << endl;
    }
    
    int target2 = 99;
    int result2 = linearSearch(arr, n, target2);
    cout << "\nSearch for: " << target2 << endl;
    if (result2 != -1) {
        cout << "Element found at index: " << result2 << endl;
    } else {
        cout << "Element not found (returned -1)" << endl;
    }
}