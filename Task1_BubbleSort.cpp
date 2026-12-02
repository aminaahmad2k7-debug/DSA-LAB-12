/*
 * Lab 12 - Task 1: Bubble Sort
 * Normal version + Optimized version (early exit with swapped flag)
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

// Normal Bubble Sort: n-1 passes, shrinking unsorted portion
void bubbleSort(int arr[], int n, int& comparisons, int& swaps) {
    comparisons = 0;
    swaps = 0;

    cout << "\n--- Normal Bubble Sort ---" << endl;
    cout << "Initial: ";
    printArray(arr, n);

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }
        cout << "After pass " << (i + 1) << ": ";
        printArray(arr, n);
    }

    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl;
}

// Optimized Bubble Sort: stops early if a full pass does no swaps
void bubbleSortOptimized(int arr[], int n, int& comparisons, int& swaps) {
    comparisons = 0;
    swaps = 0;

    cout << "\n--- Optimized Bubble Sort ---" << endl;
    cout << "Initial: ";
    printArray(arr, n);

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
                swapped = true;
            }
        }

        cout << "After pass " << (i + 1) << ": ";
        printArray(arr, n);

        if (!swapped) {
            cout << "No swaps in this pass -> early stop." << endl;
            break;
        }
    }

    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl;
}

int main() {
    // Required test arrays
    int mixed[] = { 6, 2, 4, 5, 1 };
    int sorted[] = { 1, 2, 4, 5, 6 };
    int reverse[] = { 6, 5, 4, 2, 1 };
    int repeated[] = { 4, -1, 4, 2, -1 };
    int single[] = { 7 };
    int n5 = 5, n1 = 1, n0 = 0;

    int arr[10];
    int comps, swaps;

    cout << "============================================================" << endl;
    cout << "LAB 12 - TASK 1: BUBBLE SORT" << endl;
    cout << "============================================================" << endl;

    // ----- Mixed order -----
    cout << "\nTest: Mixed {6, 2, 4, 5, 1}" << endl;
    copyArray(mixed, arr, n5);
    bubbleSort(arr, n5, comps, swaps);
    copyArray(mixed, arr, n5);
    bubbleSortOptimized(arr, n5, comps, swaps);

    // ----- Already sorted -----
    cout << "\nTest: Already sorted {1, 2, 4, 5, 6}" << endl;
    copyArray(sorted, arr, n5);
    bubbleSort(arr, n5, comps, swaps);
    copyArray(sorted, arr, n5);
    bubbleSortOptimized(arr, n5, comps, swaps);

    // ----- Reverse sorted -----
    cout << "\nTest: Reverse sorted {6, 5, 4, 2, 1}" << endl;
    copyArray(reverse, arr, n5);
    bubbleSort(arr, n5, comps, swaps);
    copyArray(reverse, arr, n5);
    bubbleSortOptimized(arr, n5, comps, swaps);

    // ----- Repeated + negative -----
    cout << "\nTest: Repeated & negative {4, -1, 4, 2, -1}" << endl;
    copyArray(repeated, arr, n5);
    bubbleSort(arr, n5, comps, swaps);
    copyArray(repeated, arr, n5);
    bubbleSortOptimized(arr, n5, comps, swaps);

    // ----- Single element -----
    cout << "\nTest: Single element {7}" << endl;
    copyArray(single, arr, n1);
    bubbleSort(arr, n1, comps, swaps);
    copyArray(single, arr, n1);
    bubbleSortOptimized(arr, n1, comps, swaps);

    // ----- Empty (n = 0) -----
    cout << "\nTest: Empty array (n = 0)" << endl;
    bubbleSort(arr, n0, comps, swaps);
    bubbleSortOptimized(arr, n0, comps, swaps);

    return 0;
}
