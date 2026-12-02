/*
 * Lab 12 - Task 2: Selection Sort
 * All required test cases are hard-coded.
 */

#include <iostream>
using namespace std;

void printArray(const int arr[], int n) {
    cout << "[ ";
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) cout << ", ";
    }
    cout << " ]" << endl;
}

void copyArray(const int src[], int dest[], int n) {
    for (int i = 0; i < n; i++)
        dest[i] = src[i];
}

void selectionSort(int arr[], int n, int& comparisons, int& swaps) {
    comparisons = 0;
    swaps = 0;

    cout << "\n--- Selection Sort ---" << endl;
    cout << "Initial: ";
    printArray(arr, n);

    // Outer loop: grow the sorted prefix one element at a time
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;                     // assume current position holds the minimum

        // Scan the unsorted portion to find the true minimum
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[minIdx])
                minIdx = j;
        }

        // Swap only if the minimum is not already in place
        if (minIdx != i) {
            int temp = arr[i];
            arr[i] = arr[minIdx];
            arr[minIdx] = temp;
            swaps++;
        }

        cout << "After pass " << (i + 1) << ": ";
        printArray(arr, n);
    }

    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl;
}

int main() {
    int mixed[] = { 6, 2, 4, 5, 1 };
    int sorted[] = { 1, 2, 4, 5, 6 };
    int reverse[] = { 6, 5, 4, 2, 1 };
    int repeated[] = { 4, -1, 4, 2, -1 };
    int single[] = { 7 };
    int n5 = 5, n1 = 1, n0 = 0;

    int arr[10];
    int comps, swaps;

    cout << "============================================================" << endl;
    cout << "LAB 12 - TASK 2: SELECTION SORT" << endl;
    cout << "============================================================" << endl;

    // ----- Mixed order -----
    cout << "\nTest: Mixed {6, 2, 4, 5, 1}" << endl;
    copyArray(mixed, arr, n5);
    selectionSort(arr, n5, comps, swaps);

    // ----- Already sorted -----
    cout << "\nTest: Already sorted {1, 2, 4, 5, 6}" << endl;
    copyArray(sorted, arr, n5);
    selectionSort(arr, n5, comps, swaps);

    // ----- Reverse sorted -----
    cout << "\nTest: Reverse sorted {6, 5, 4, 2, 1}" << endl;
    copyArray(reverse, arr, n5);
    selectionSort(arr, n5, comps, swaps);

    // ----- Repeated + negative -----
    cout << "\nTest: Repeated & negative {4, -1, 4, 2, -1}" << endl;
    copyArray(repeated, arr, n5);
    selectionSort(arr, n5, comps, swaps);

    // ----- Single element -----
    cout << "\nTest: Single element {7}" << endl;
    copyArray(single, arr, n1);
    selectionSort(arr, n1, comps, swaps);

    // ----- Empty (n = 0) -----
    cout << "\nTest: Empty array (n = 0)" << endl;
    selectionSort(arr, n0, comps, swaps);

    return 0;
}
