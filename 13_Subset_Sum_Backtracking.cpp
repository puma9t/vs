
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n, target, solutions = 0;

vector<int> a, subset;

void subsetSum(int i, int sum, int remaining)
{
    if (sum == target)
    {
        cout << "{ ";

        for (int x : subset)
        {
            cout << x << " ";
        }

        cout << "}\n";

        solutions++;
        return;
    }

    if (i == n)
        return;

    if (sum > target)
        return;

    if (sum + remaining < target)
        return;

    subset.push_back(a[i]);

    subsetSum(i + 1, sum + a[i], remaining - a[i]);

    subset.pop_back();

    subsetSum(i + 1, sum, remaining - a[i]);
}

int main()
{
    cout << "Enter number of elements: ";
    cin >> n;

    a.resize(n);

    cout << "Enter the elements: ";

    for (int &x : a)
    {
        cin >> x;
    }

    cout << "Enter target sum: ";
    cin >> target;

    sort(a.begin(), a.end());

    int total = 0;

    for (int x : a)
    {
        total += x;
    }

    cout << "\nSubsets with sum " << target << ":\n";

    subsetSum(0, 0, total);

    if (solutions == 0)
    {
        cout << "No subset found.\n";
    }

    return 0;
}
