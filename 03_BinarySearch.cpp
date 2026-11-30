// DAA Lab Assignment 3 - Recursive Binary Search
#include <iostream>
using namespace std;

int comparisons = 0;

int binarySearchRecursive(int A[], int low, int high, int key)
{
    if (low > high)
        return -1;

    int mid = (low + high) / 2;

    comparisons++;

    cout << "low = " << low
         << " mid = " << mid
         << " high = " << high << endl;

    if (A[mid] == key)
        return mid;

    else if (key < A[mid])
        return binarySearchRecursive(A, low, mid - 1, key);

    else
        return binarySearchRecursive(A, mid + 1, high, key);
}

int main()
{
    int A[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = 10;

    int key;

    cout << "Array: ";
    for (int i = 0; i < n; i++)
        cout << A[i] << " ";

    cout << "\n\nEnter key to search: ";
    cin >> key;

    comparisons = 0;

    int result = binarySearchRecursive(A, 0, n - 1, key);

    if (result != -1)
        cout << "Element found at index: " << result << endl;
    else
        cout << "Element not found" << endl;

    cout << "Comparisons: " << comparisons << endl;

    cout << "\nTime Complexity: O(log n)" << endl;
    cout << "Space Complexity (Recursive): O(log n)" << endl;
    cout << "Space Complexity (Iterative): O(1)" << endl;

    return 0;
}
