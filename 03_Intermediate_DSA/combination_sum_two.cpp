/*
Problem: Combination Sum II

Given candidate numbers and a target,
find all unique combinations whose sum
equals the target.

Each number may only be used once.

Example:
Input:
7
10 1 2 7 6 1 5
8

Possible Output:
1 1 6
1 2 5
1 7
2 6

Time Complexity: Exponential
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve(const vector<int>& arr,
           int index,
           int target,
           vector<int>& current) {

    if (target == 0) {
        for (int x : current)
            cout << x << " ";

        cout << endl;
        return;
    }

    for (int i = index; i < arr.size(); i++) {
        if (i > index && arr[i] == arr[i - 1])
            continue;

        if (arr[i] > target)
            break;

        current.push_back(arr[i]);

        solve(arr, i + 1,
              target - arr[i],
              current);

        current.pop_back();
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int &x : arr)
        cin >> x;

    int target;
    cin >> target;

    sort(arr.begin(), arr.end());

    vector<int> current;

    solve(arr, 0, target, current);

    return 0;
}