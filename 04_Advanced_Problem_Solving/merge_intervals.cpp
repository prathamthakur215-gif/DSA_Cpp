/*
Problem: Merge Overlapping Intervals

Merge all overlapping intervals.

Example:
Input:
4
1 3
2 6
8 10
15 18

Output:
1 6
8 10
15 18

Time Complexity: O(N log N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int, int> > intervals(n);

    for (int i = 0; i < n; i++)
        cin >> intervals[i].first
            >> intervals[i].second;

    if (n == 0)
        return 0;

    sort(intervals.begin(), intervals.end());

    vector<pair<int, int> > result;

    result.push_back(intervals[0]);

    for (int i = 1; i < n; i++) {

        if (intervals[i].first <=
            result.back().second) {

            result.back().second =
                max(result.back().second,
                    intervals[i].second);
        }
        else {
            result.push_back(intervals[i]);
        }
    }

    for (int i = 0; i < result.size(); i++) {
        cout << result[i].first << " "
             << result[i].second << endl;
    }

    return 0;
}