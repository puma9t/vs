// DAA Lab Assignment 1 & 2 - Merge Sort
#include <iostream>
using namespace std;

int comparisons = 0;
int operation = 1;

void merge(int arr[], int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];

    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    cout << "Merge: [";
    for (int i = 0; i < n1; i++)
        cout << L[i] << (i < n1 - 1 ? ", " : "");
    cout << "] and [";
    for (int j = 0; j < n2; j++)
        cout << R[j] << (j < n2 - 1 ? ", " : "");
    cout << "]" << endl;

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2)
    {
        comparisons++;

        if (L[i] <= R[j])
        {
            arr[k] = L[i];
            i++;
        }
        else
        {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1)
    {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        arr[k] = R[j];
        j++;
        k++;
    }

    cout << "Result: [";
    for (int x = left; x <= right; x++)
        cout << arr[x] << (x < right ? ", " : "");
    cout << "]" << endl << endl;
}

void mergeSort(int arr[], int left, int right)
{
    if (left >= right)
        return;

    int mid = left + (right - left) / 2;
    cout << "Split " << operation++ << ": [";
    for (int i = left; i <= right; i++)
        cout << arr[i] << (i < right ? ", " : "");
    cout << "] -> [";

    for (int i = left; i <= mid; i++)
        cout << arr[i] << (i < mid ? ", " : "");

    cout << "] and [";

    for (int i = mid + 1; i <= right; i++)
        cout << arr[i] << (i < right ? ", " : "");

    cout << "]" << endl;

    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);

    merge(arr, left, mid, right);
}

int main()
{
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Initial Array: [38, 27, 43, 3, 9, 82, 10]" << endl << endl;

    mergeSort(arr, 0, n - 1);

    cout << "Sorted Array: [";
    for (int i = 0; i < n; i++)
        cout << arr[i] << (i < n - 1 ? ", " : "");
    cout << "]" << endl;

    cout << "Total Comparisons: " << comparisons << endl << endl;
    cout << "Recurrence: T(n) = 2T(n/2) + n" << endl;
    cout << "Solution: T(n) = Theta(n log n)" << endl;
    cout << "Best Case: Theta(n log n)" << endl;
    cout << "Average Case: Theta(n log n)" << endl;
    cout << "Worst Case: Theta(n log n)" << endl;
    cout << "Space Complexity: O(n) auxiliary + O(log n) stack" << endl;

    return 0;
}
