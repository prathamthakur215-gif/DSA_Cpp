/*
Problem: Job Sequencing

Each job takes one unit of time and has
a deadline and profit.

Find the maximum profit possible.

Time Complexity: O(N log N + N * D)
Space Complexity: O(D)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job {
    int deadline;
    int profit;
};

bool compareJobs(const Job& a, const Job& b) {
    return a.profit > b.profit;
}

int main() {
    int n;
    cin >> n;

    vector<Job> jobs(n);

    int maxDeadline = 0;

    for (int i = 0; i < n; i++) {
        cin >> jobs[i].deadline
            >> jobs[i].profit;

        maxDeadline =
            max(maxDeadline, jobs[i].deadline);
    }

    sort(jobs.begin(), jobs.end(), compareJobs);

    vector<bool> slot(maxDeadline + 1, false);

    long long totalProfit = 0;

    for (int i = 0; i < n; i++) {

        for (int time = jobs[i].deadline;
             time >= 1;
             time--) {

            if (!slot[time]) {
                slot[time] = true;
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }

    cout << totalProfit << endl;

    return 0;
}