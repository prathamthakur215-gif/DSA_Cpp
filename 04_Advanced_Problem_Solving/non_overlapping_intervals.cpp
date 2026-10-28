/*
Problem: Non-Overlapping Intervals

Find the minimum number of intervals that
must be removed so the remaining intervals
do not overlap.

Time Complexity: O(N log N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool compareEnd(const pair<int, int>& a,
                const pair<int, int>& b) {
    return a.second < b.second;
}

int main() {
    int n;
    cin >> n;

    vector<pair<int, int> > intervals(n);

    for (int i = 0; i < n; i++)
        cin >> intervals[i].first
            >> intervals[i].second;

    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }

    sort(intervals.begin(),
         intervals.end(),
         compareEnd);

    int kept = 1;
    int lastEnd = intervals[0].second;

    for (int i = 1; i < n; i++) {

        if (intervals[i].first >= lastEnd) {
            kept++;
            lastEnd = intervals[i].second;
        }
    }

    cout << n - kept << endl;

    return 0;
}