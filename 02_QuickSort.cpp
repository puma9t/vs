// DAA Lab Assignment 1 & 2 - Quick Sort (last element as pivot)
#include <iostream>
using namespace std;

int swaps = 0;
int comparisons = 0;

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        comparisons++;

        if (arr[j] <= pivot)
        {
            i++;
            swap(arr[i], arr[j]);
            swaps++;
        }
    }

    swap(arr[i + 1], arr[high]);
    swaps++;

    return i + 1;
}

void quickSort(int arr[], int low, int high, int n)
{
    if (low < high)
    {
        int p = partition(arr, low, high);

        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";

        cout << endl;

        quickSort(arr, low, p - 1, n);
        quickSort(arr, p + 1, high, n);
    }
}

int main()
{
    int arr[] = {24, 9, 29, 14, 19, 27, 29};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << endl;

    quickSort(arr, 0, n - 1, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << endl;
    cout << "Total swaps: " << swaps << endl;
    cout << "Total comparisons: " << comparisons << endl;

    return 0;
}
