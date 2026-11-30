
#include <iostream>
using namespace std;

int main()
{
    int n, capacity;

    cout << "Enter number of items: ";
    cin >> n;

    int weight[100], profit[100];

    cout << "Enter weight and profit of each item:\n";

    for (int i = 0; i < n; i++)
    {
        cout << "Item " << i + 1 << ": ";
        cin >> weight[i] >> profit[i];
    }

    cout << "Enter knapsack capacity: ";
    cin >> capacity;

    int DP[101][101] = {0};

    for (int i = 1; i <= n; i++)
    {
        for (int w = 0; w <= capacity; w++)
        {
            if (weight[i - 1] > w)
            {
                DP[i][w] = DP[i - 1][w];
            }
            else
            {
                int dontTake = DP[i - 1][w];

                int take = profit[i - 1] +
                           DP[i - 1][w - weight[i - 1]];

                if (take > dontTake)
                    DP[i][w] = take;
                else
                    DP[i][w] = dontTake;
            }
        }
    }

    cout << "\nDP Table:\n";

    cout << "     ";

    for (int w = 0; w <= capacity; w++)
    {
        cout << w << "\t";
    }

    cout << endl;

    for (int i = 0; i <= n; i++)
    {
        cout << i << "    ";

        for (int w = 0; w <= capacity; w++)
        {
            cout << DP[i][w] << "\t";
        }

        cout << endl;
    }

    int maxProfit = DP[n][capacity];

    int w = capacity;
    int totalWeight = 0;

    int selected[100];
    int count = 0;

    for (int i = n; i > 0; i--)
    {
        if (DP[i][w] != DP[i - 1][w])
        {
            selected[count] = i;
            count++;

            totalWeight += weight[i - 1];

            w -= weight[i - 1];
        }
    }

    cout << "\nSelected Items: ";

    for (int i = count - 1; i >= 0; i--)
    {
        cout << selected[i] << " ";
    }

    cout << "\nTotal Weight = " << totalWeight << " kg";
    cout << "\nMaximum Profit = " << maxProfit << endl;

    return 0;
}
