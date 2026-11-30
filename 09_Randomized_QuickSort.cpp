
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int partitionArray(int a[], int low, int high) {
    int pivot = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[high]);
    return i + 1;
}

int randomizedPartition(int a[], int low, int high) {
    int randomIndex = low + rand() % (high - low + 1);
    swap(a[randomIndex], a[high]);

    return partitionArray(a, low, high);
}

void randomizedQuickSort(int a[], int low, int high) {
    if (low < high) {
        int p = randomizedPartition(a, low, high);

        randomizedQuickSort(a, low, p - 1);
        randomizedQuickSort(a, p + 1, high);
    }
}

void ordinaryQuickSort(int a[], int low, int high) {
    if (low < high) {
        int p = partitionArray(a, low, high);

        ordinaryQuickSort(a, low, p - 1);
        ordinaryQuickSort(a, p + 1, high);
    }
}

void display(int a[], int n) {
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << endl;
}

int main() {
    srand(time(0));

    int n, a[1000], b[1000];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = a[i];
    }

    randomizedQuickSort(a, 0, n - 1);
    ordinaryQuickSort(b, 0, n - 1);

    cout << "\nRandomized Quick Sort: ";
    display(a, n);

    cout << "Ordinary Quick Sort: ";
    display(b, n);

    cout << "\nRandomized Quick Sort Expected: O(n log n)";
    cout << "\nRandomized Quick Sort Worst: O(n^2)";

    cout << "\nOrdinary Quick Sort Best/Average: O(n log n)";
    cout << "\nOrdinary Quick Sort Worst: O(n^2)" << endl;

    return 0;
}



#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] <= pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);

    return i + 1;
}

int randomizedPartition(int arr[], int low, int high)
{
    int randomIndex = low + rand() % (high - low + 1);

    swap(arr[randomIndex], arr[high]);

    return partition(arr, low, high);
}

void randomizedQuickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = randomizedPartition(arr, low, high);

        randomizedQuickSort(arr, low, pi - 1);
        randomizedQuickSort(arr, pi + 1, high);
    }
}

int main()
{
    srand(time(0));

    int n, arr[100];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    randomizedQuickSort(arr, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
