/*
Problem: Combination Sum

Given an array of distinct positive integers and
a target, find all combinations whose sum equals
the target.

The same number may be chosen multiple times.

Example:
Input:
4
2 3 6 7
7

Output:
2 2 3
7

Time Complexity: Exponential
Space Complexity: O(Target / minimum element)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve(const vector<int>& candidates,
           int index,
           int target,
           vector<int>& current) {

    if (target == 0) {
        for (int x : current)
            cout << x << " ";

        cout << endl;
        return;
    }

    for (int i = index; i < candidates.size(); i++) {
        if (candidates[i] > target)
            break;

        current.push_back(candidates[i]);

        solve(candidates,
              i,
              target - candidates[i],
              current);

        current.pop_back();
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> candidates(n);

    for (int &x : candidates)
        cin >> x;

    int target;
    cin >> target;

    sort(candidates.begin(), candidates.end());

    vector<int> current;

    solve(candidates, 0, target, current);

    return 0;
}