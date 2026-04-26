#include<iostream>
using namespace std;

// Function to perform selection sort
void selectionSort(int n, int arr[]) {

    // Outer loop: move boundary of unsorted array
    for(int i = 0; i < n - 1; i++) {

        // Assume current index has minimum value
        int mini = i;

        // Inner loop: find actual minimum in remaining array
        for(int j = i + 1; j < n; j++) {

            // Compare current element with current minimum
            if(arr[j] < arr[mini]) {
                mini = j;   // update index of minimum element
            }
        }

        // Swap current element with found minimum element
        swap(arr[i], arr[mini]);
    }

    // Print sorted array
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << '\n';
}

int main() {

    // Initialize array
    int arr[5] = {9, 3, 5, 1, 2};

    // Calculate size of array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Print original array
    cout << "Before sorting:\n";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << '\n';

    // Call sorting function
    selectionSort(n, arr);

    return 0;
}