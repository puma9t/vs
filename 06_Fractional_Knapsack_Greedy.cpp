
#include <iostream>
#include <algorithm>
using namespace std;

struct Item {
    int value, weight;
    double ratio;
};

bool compare(Item a, Item b) {
    return a.ratio > b.ratio;
}

int main() {
    Item items[3] = {
        {60, 10, 0},
        {100, 20, 0},
        {120, 30, 0}
    };

    int capacity = 50;
    double totalValue = 0;

    cout << "Value-to-Weight Ratios:\n";

    for (int i = 0; i < 3; i++) {
        items[i].ratio =
            (double)items[i].value / items[i].weight;

        cout << "Item " << i + 1 << ": "
             << items[i].ratio << endl;
    }

    sort(items, items + 3, compare);

    cout << "\nItems after sorting:\n";

    for (int i = 0; i < 3; i++) {
        cout << "Value: " << items[i].value
             << ", Weight: " << items[i].weight
             << ", Ratio: " << items[i].ratio << endl;
    }

    cout << "\nSelected Items:\n";

    for (int i = 0; i < 3; i++) {
        if (capacity == 0)
            break;

        if (items[i].weight <= capacity) {
            capacity -= items[i].weight;
            totalValue += items[i].value;

            cout << "Full item selected: Value = "
                 << items[i].value << endl;
        }
        else {
            double fraction =
                (double)capacity / items[i].weight;

            totalValue += items[i].value * fraction;

            cout << "Fraction selected: "
                 << fraction * 100
                 << "% of item, Value = "
                 << items[i].value * fraction << endl;

            capacity = 0;
        }
    }

    cout << "\nMaximum value = " << totalValue << endl;
    cout << "Time Complexity = O(n log n)" << endl;

    return 0;
}



#include <iostream>
#include <algorithm>
using namespace std;

struct Item
{
    int profit, weight;
    double ratio;
};

bool compare(Item a, Item b)
{
    return a.ratio > b.ratio;
}

int main()
{
    int n = 3;
    int capacity = 50;

    Item arr[3] = {
        {60, 10, 0},
        {100, 20, 0},
        {120, 30, 0}
    };

    for (int i = 0; i < n; i++)
        arr[i].ratio = (double)arr[i].profit / arr[i].weight;

    sort(arr, arr + n, compare);

    double totalProfit = 0;

    for (int i = 0; i < n; i++)
    {
        if (capacity >= arr[i].weight)
        {
            totalProfit += arr[i].profit;
            capacity -= arr[i].weight;
        }
        else
        {
            totalProfit += arr[i].ratio * capacity;
            capacity = 0;
            break;
        }
    }

    cout << "Maximum Profit = " << totalProfit;

    return 0;
}
