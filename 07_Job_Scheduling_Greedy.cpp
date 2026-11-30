// DAA Lab Assignment 7 - Job Scheduling with Deadlines (Greedy)
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct Job {
    string id;
    int deadline;
    int profit;
};

// Comparison function
bool compare(Job a, Job b) {
    cout << "Comparing " << a.id << "(" << a.profit << ") with "
         << b.id << "(" << b.profit << ")";

    bool result = a.profit > b.profit;

    if (result)
        cout << " -> " << a.id << " comes first\n";
    else
        cout << " -> " << b.id << " comes first\n";

    return result;
}

int main() {

    Job jobs[] = {
        {"J1", 2, 100},
        {"J2", 1, 19},
        {"J3", 2, 27},
        {"J4", 1, 25},
        {"J5", 3, 15}
    };

    int n = 5;

    // STEP 1: Display original jobs
    cout << "Original Jobs:\n";

    for (int i = 0; i < n; i++) {
        cout << jobs[i].id
             << " Deadline = " << jobs[i].deadline
             << " Profit = " << jobs[i].profit << endl;
    }

    // STEP 2: Sort according to profit
    cout << "\n--- Comparing and Sorting Jobs ---\n";

    sort(jobs, jobs + n, compare);

    cout << "\nJobs after sorting by decreasing profit:\n";

    for (int i = 0; i < n; i++) {
        cout << jobs[i].id
             << " Deadline = " << jobs[i].deadline
             << " Profit = " << jobs[i].profit << endl;
    }

    // STEP 3: Find maximum deadline
    int maxDeadline = 0;

    for (int i = 0; i < n; i++) {
        if (jobs[i].deadline > maxDeadline) {
            maxDeadline = jobs[i].deadline;
        }
    }

    cout << "\nMaximum Deadline = " << maxDeadline << endl;

    // STEP 4: Create empty slots
    string slot[maxDeadline + 1];
    bool filled[maxDeadline + 1] = {false};

    int totalProfit = 0;

    // STEP 5: Schedule jobs
    cout << "\n--- Job Scheduling ---\n";

    for (int i = 0; i < n; i++) {

        cout << "\nPass " << i + 1 << ": ";
        cout << "Trying " << jobs[i].id
             << " (Deadline = " << jobs[i].deadline
             << ", Profit = " << jobs[i].profit << ")\n";

        // Start from deadline and move backwards
        for (int j = jobs[i].deadline; j >= 1; j--) {

            cout << "Checking Slot " << j;

            if (!filled[j]) {

                cout << " -> Empty, so " << jobs[i].id
                     << " is scheduled here.\n";

                slot[j] = jobs[i].id;
                filled[j] = true;

                totalProfit += jobs[i].profit;

                break;
            } else {

                cout << " -> Occupied by " << slot[j]
                     << ", checking previous slot.\n";
            }
        }

        // Display current schedule
        cout << "Current Schedule: ";

        for (int j = 1; j <= maxDeadline; j++) {
            if (filled[j])
                cout << slot[j] << " ";
            else
                cout << "- ";
        }

        cout << "\nCurrent Profit = " << totalProfit << endl;
    }

    // STEP 6: Final result
    cout << "\n==============================\n";
    cout << "FINAL RESULT\n";
    cout << "==============================\n";

    cout << "Job Sequence: ";

    for (int i = 1; i <= maxDeadline; i++) {
        if (filled[i])
            cout << slot[i] << " ";
    }

    cout << "\nMaximum Profit = " << totalProfit << endl;

    return 0;
}
