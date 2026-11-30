#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

double medianByMerge(vector<int> A, vector<int> B)
{
    int m = A.size();
    int n = B.size();

    vector<int> merged;
    int i = 0, j = 0;

    while (i < m && j < n)
    {
        if (A[i] < B[j])
            merged.push_back(A[i++]);
        else
            merged.push_back(B[j++]);
    }

    while (i < m)
        merged.push_back(A[i++]);

    while (j < n)
        merged.push_back(B[j++]);

    int total = m + n;

    return (merged[total / 2 - 1] + merged[total / 2]) / 2.0;
}

double medianByDivideConquer(
    vector<int>& A, int startA, int endA,
    vector<int>& B, int startB, int endB)
{
    int n = endA - startA + 1;

    if (n == 1)
        return (A[startA] + B[startB]) / 2.0;

    if (n == 2)
    {
        int left = max(A[startA], B[startB]);
        int right = min(A[endA], B[endB]);

        return (left + right) / 2.0;
    }

    int midA = (startA + endA) / 2;
    int midB = (startB + endB) / 2;

    if (A[midA] < B[midB])
    {
        return medianByDivideConquer(
            A, midA, endA,
            B, startB, midB
        );
    }
    else
    {
        return medianByDivideConquer(
            A, startA, midA,
            B, midB, endB
        );
    }
}

int main()
{
    vector<int> A = {1, 3, 8, 9, 15};
    vector<int> B = {7, 11, 18, 19, 21};

    int n = A.size();

    double median1 = medianByMerge(A, B);

    double median2 = medianByDivideConquer(
        A, 0, n - 1,
        B, 0, n - 1
    );

    cout << "Median by Merging: " << median1 << endl;
    cout << "Median by Divide and Conquer: " << median2 << endl;

    return 0;
}
