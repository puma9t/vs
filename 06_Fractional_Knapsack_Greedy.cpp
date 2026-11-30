// DAA Lab Assignment 6 - Fractional Knapsack (Greedy)
#include <iostream>
#include <iomanip>
using namespace std;

struct Item {
    int value;
    int weight;
    double ratio;
};

int main() {
    Item items[3] = {
        {60, 10, 0},
        {100, 20, 0},
        {120, 30, 0}
    };

    int capacity = 50;
    double maxValue = 0.0;

    // Step 1: Calculate value-to-weight ratio
    for (int i = 0; i < 3; i++) {
        items[i].ratio = (double)items[i].value / items[i].weight;
    }

    // Step 2: Sort items in descending order of ratio (Bubble Sort)
    for (int i = 0; i < 2; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (items[i].ratio < items[j].ratio) {
                Item temp = items[i];
                items[i] = items[j];
                items[j] = temp;
            }
        }
    }

    cout << "Items after sorting by Value/Weight Ratio:\n";
    cout << "Value\tWeight\tRatio\n";
    for (int i = 0; i < 3; i++) {
        cout << items[i].value << "\t"
             << items[i].weight << "\t"
             << fixed << setprecision(2)
             << items[i].ratio << endl;
    }

    // Step 3 & 4: Select items greedily
    for (int i = 0; i < 3; i++) {
        if (capacity >= items[i].weight) {
            capacity -= items[i].weight;
            maxValue += items[i].value;
            cout << "\nTook full item (Value = " << items[i].value
                 << ", Weight = " << items[i].weight << ")";
        } else {
            double fraction = (double)capacity / items[i].weight;
            maxValue += items[i].value * fraction;
            cout << "\nTook " << fixed << setprecision(2) << fraction
                 << " fraction of item (Value = " << items[i].value
                 << ", Weight = " << items[i].weight << ")";
            break;
        }
    }

    // Step 5: Display maximum value
    cout << "\n\nMaximum value in knapsack = "
         << fixed << setprecision(2) << maxValue << endl;

    return 0;
}
