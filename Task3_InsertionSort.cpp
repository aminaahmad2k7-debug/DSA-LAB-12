/*
 * Lab 12 - Task 3: Insertion Sort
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

void insertionSort(int arr[], int n, int& comparisons, int& shifts) {
    comparisons = 0;
    shifts = 0;

    cout << "\n--- Insertion Sort ---" << endl;
    cout << "Initial: ";
    printArray(arr, n);

    // Start from the second element (index 1)
    for (int i = 1; i < n; i++) {
        int key = arr[i];                   // element to be inserted
        int j = i - 1;

        // Shift larger elements one position to the right
        // Guard j >= 0 before accessing arr[j]
        while (j >= 0) {
            comparisons++;                  // count every data comparison
            if (arr[j] > key) {
                arr[j + 1] = arr[j];        // right shift
                shifts++;
                j--;
            }
            else {
                break;                      // found the correct position
            }
        }

        arr[j + 1] = key;                   // place the key (not counted as a shift)

        cout << "After inserting key " << key << " (index " << i << "): ";
        printArray(arr, n);
    }

    cout << "Comparisons: " << comparisons << ", Shifts: " << shifts << endl;
}

int main() {
    int mixed[] = { 6, 2, 4, 5, 1 };
    int sorted[] = { 1, 2, 4, 5, 6 };
    int reverse[] = { 6, 5, 4, 2, 1 };
    int nearly[] = { 1, 2, 4, 3, 5 };
    int repeated[] = { 4, -1, 4, 2, -1 };
    int single[] = { 7 };
    int n5 = 5, n1 = 1, n0 = 0;

    int arr[10];
    int comps, shifts;

    cout << "============================================================" << endl;
    cout << "LAB 12 - TASK 3: INSERTION SORT" << endl;
    cout << "============================================================" << endl;

    // ----- Mixed order -----
    cout << "\nTest: Mixed {6, 2, 4, 5, 1}" << endl;
    copyArray(mixed, arr, n5);
    insertionSort(arr, n5, comps, shifts);

    // ----- Already sorted -----
    cout << "\nTest: Already sorted {1, 2, 4, 5, 6}" << endl;
    copyArray(sorted, arr, n5);
    insertionSort(arr, n5, comps, shifts);

    // ----- Reverse sorted -----
    cout << "\nTest: Reverse sorted {6, 5, 4, 2, 1}" << endl;
    copyArray(reverse, arr, n5);
    insertionSort(arr, n5, comps, shifts);

    // ----- Nearly sorted -----
    cout << "\nTest: Nearly sorted {1, 2, 4, 3, 5}" << endl;
    copyArray(nearly, arr, n5);
    insertionSort(arr, n5, comps, shifts);

    // ----- Repeated + negative -----
    cout << "\nTest: Repeated & negative {4, -1, 4, 2, -1}" << endl;
    copyArray(repeated, arr, n5);
    insertionSort(arr, n5, comps, shifts);

    // ----- Single element -----
    cout << "\nTest: Single element {7}" << endl;
    copyArray(single, arr, n1);
    insertionSort(arr, n1, comps, shifts);

    // ----- Empty (n = 0) -----
    cout << "\nTest: Empty array (n = 0)" << endl;
    insertionSort(arr, n0, comps, shifts);

    return 0;
}
