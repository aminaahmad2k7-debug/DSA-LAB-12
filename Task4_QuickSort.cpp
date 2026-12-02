/*
 * Lab 12 - Task 4: Quick Sort with Lomuto Partitioning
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

// Counts comparisons of arr[j] with the pivot across the whole recursion
int partitionComparisons = 0;

/*
 * Lomuto partition:
 * 1. Take arr[high] as pivot, set i = low - 1
 * 2. Scan j from low to high-1; when arr[j] <= pivot, increment i and swap
 * 3. Place pivot at i+1 and return that index
 */
int partition(int arr[], int low, int high) {
    int pivot = arr[high];                  // last element is the pivot
    int i = low - 1;                        // boundary of the "smaller" region

    for (int j = low; j <= high - 1; j++) {
        partitionComparisons++;
        if (arr[j] <= pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    // place pivot in its final sorted position
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

// Recursive Quick Sort. Prints state after every partition.
void quickSort(int arr[], int low, int high, int n) {
    if (low < high) {
        int p = partition(arr, low, high);

        cout << "After partition (pivot = " << arr[p]
            << " at index " << p << "): ";
        printArray(arr, n);
        cout << "  Left  [" << low << " .. " << (p - 1) << "]"
            << "   Right [" << (p + 1) << " .. " << high << "]" << endl;

        // Pivot is already in place -> exclude it from both recursive calls
        quickSort(arr, low, p - 1, n);
        quickSort(arr, p + 1, high, n);
    }
}

int main() {
    int mixed[] = { 6, 2, 4, 5, 3 };   // lab example for first partition
    int sorted[] = { 1, 2, 3, 4, 5 };
    int reverse[] = { 5, 4, 3, 2, 1 };
    int allEqual[] = { 3, 3, 3, 3, 3 };
    int repeated[] = { 4, -1, 4, 2, -1 };
    int single[] = { 7 };
    int n5 = 5, n1 = 1;

    int arr[10];

    cout << "============================================================" << endl;
    cout << "LAB 12 - TASK 4: QUICK SORT (Lomuto)" << endl;
    cout << "============================================================" << endl;

    // ----- Lab example -----
    cout << "\nTest: {6, 2, 4, 5, 3}" << endl;
    copyArray(mixed, arr, n5);
    partitionComparisons = 0;
    cout << "Initial: ";
    printArray(arr, n5);
    quickSort(arr, 0, n5 - 1, n5);
    cout << "Final sorted: ";
    printArray(arr, n5);
    cout << "Total pivot comparisons: " << partitionComparisons << endl;

    // ----- Sorted -----
    cout << "\nTest: Sorted {1, 2, 3, 4, 5}" << endl;
    copyArray(sorted, arr, n5);
    partitionComparisons = 0;
    cout << "Initial: ";
    printArray(arr, n5);
    quickSort(arr, 0, n5 - 1, n5);
    cout << "Final sorted: ";
    printArray(arr, n5);
    cout << "Comparisons: " << partitionComparisons << endl;

    // ----- Reverse -----
    cout << "\nTest: Reverse {5, 4, 3, 2, 1}" << endl;
    copyArray(reverse, arr, n5);
    partitionComparisons = 0;
    cout << "Initial: ";
    printArray(arr, n5);
    quickSort(arr, 0, n5 - 1, n5);
    cout << "Final sorted: ";
    printArray(arr, n5);
    cout << "Comparisons: " << partitionComparisons << endl;

    // ----- All equal -----
    cout << "\nTest: All equal {3, 3, 3, 3, 3}" << endl;
    copyArray(allEqual, arr, n5);
    partitionComparisons = 0;
    cout << "Initial: ";
    printArray(arr, n5);
    quickSort(arr, 0, n5 - 1, n5);
    cout << "Final sorted: ";
    printArray(arr, n5);
    cout << "Comparisons: " << partitionComparisons << endl;

    // ----- Repeated + negative -----
    cout << "\nTest: Repeated & negative {4, -1, 4, 2, -1}" << endl;
    copyArray(repeated, arr, n5);
    partitionComparisons = 0;
    cout << "Initial: ";
    printArray(arr, n5);
    quickSort(arr, 0, n5 - 1, n5);
    cout << "Final sorted: ";
    printArray(arr, n5);
    cout << "Comparisons: " << partitionComparisons << endl;

    // ----- Single element -----
    cout << "\nTest: Single element {7}" << endl;
    copyArray(single, arr, n1);
    partitionComparisons = 0;
    cout << "Initial: ";
    printArray(arr, n1);
    quickSort(arr, 0, n1 - 1, n1);   // low == high -> does nothing
    cout << "Final sorted: ";
    printArray(arr, n1);
    cout << "Comparisons: " << partitionComparisons << endl;

    // ----- Empty (low = 0, high = -1) -----
    cout << "\nTest: Empty array (n = 0, low = 0, high = -1)" << endl;
    partitionComparisons = 0;
    quickSort(arr, 0, -1, 0);        // low < high is false -> returns safely
    cout << "No array access performed. Comparisons: " << partitionComparisons << endl;


    return 0;
}
