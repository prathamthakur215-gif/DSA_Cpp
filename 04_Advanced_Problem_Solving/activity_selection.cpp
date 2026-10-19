/*
Problem: Activity Selection

Select the maximum number of non-overlapping activities
given their start and finish times.

Example:
Input:
6
1 2
3 4
0 6
5 7
8 9
5 9

Output:
4

Time Complexity: O(N log N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool compareActivities(const pair<int, int>& a,
                       const pair<int, int>& b) {
    return a.second < b.second;
}

int main() {
    int n;
    cin >> n;

    vector<pair<int, int> > activities(n);

    for (int i = 0; i < n; i++) {
        cin >> activities[i].first
            >> activities[i].second;
    }

    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }

    sort(activities.begin(),
         activities.end(),
         compareActivities);

    int count = 1;
    int lastFinish = activities[0].second;

    for (int i = 1; i < n; i++) {
        if (activities[i].first >= lastFinish) {
            count++;
            lastFinish = activities[i].second;
        }
    }

    cout << count << endl;

    return 0;
}