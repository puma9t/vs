// DAA Assignment - Quick Sort with a user-chosen pivot element
#include <iostream>
using namespace std;

void swapElements(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int partition(int arr[], int low, int high, int pivotValue) {
    int pivotIndex = low;

    for (int i = low; i <= high; i++) {
        if (arr[i] == pivotValue) {
            pivotIndex = i;
            break;
        }
    }

    swapElements(arr[pivotIndex], arr[high]);

    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swapElements(arr[i], arr[j]);
        }
    }

    swapElements(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high, int pivotValue) {
    if (low < high) {
        int p = partition(arr, low, high, pivotValue);

        quickSort(arr, low, p - 1, pivotValue);
        quickSort(arr, p + 1, high, pivotValue);
    }
}

int main() {
    int n, pivot;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0 || n > 1000) {
        cout << "Invalid array size!";
        return 0;
    }
    int arr[1000];

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter pivot element: ";
    cin >> pivot;

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] == pivot) {
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Pivot element not found!";
        return 0;
    }

    quickSort(arr, 0, n - 1, pivot);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
