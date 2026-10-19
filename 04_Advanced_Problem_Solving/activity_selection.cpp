/*
Problem: Activity Selection

Given start and finish times of activities,
select the maximum number of non-overlapping
activities.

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

int main() {
    int n;
    cin >> n;

    vector<pair<int,int>> activities(n);

    for (auto &activity : activities)
        cin >> activity.first >> activity.second;

    sort(activities.begin(), activities.end(),
         [](auto a, auto b) {
             return a.second < b.second;
         });

    int count = 0;
    int lastFinish = -1;

    for (auto [start, finish] : activities) {
        if (start >= lastFinish) {
            count++;
            lastFinish = finish;
        }
    }

    cout << count << endl;

    return 0;
}