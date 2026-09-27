/*
Problem: Subsets With Duplicates

Given an integer array that may contain duplicates,
generate all unique subsets.

Example:
Input:
3
1 2 2

Output includes:
{}
{1}
{2}
{1 2}
{2 2}
{1 2 2}

Time Complexity: O(2^N * N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve(const vector<int>& arr,
           int index,
           vector<int>& current) {

    cout << "{";

    for (int i = 0; i < current.size(); i++) {
        cout << current[i];

        if (i + 1 < current.size())
            cout << " ";
    }

    cout << "}" << endl;

    for (int i = index; i < arr.size(); i++) {
        if (i > index && arr[i] == arr[i - 1])
            continue;

        current.push_back(arr[i]);

        solve(arr, i + 1, current);

        current.pop_back();
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int &x : arr)
        cin >> x;

    sort(arr.begin(), arr.end());

    vector<int> current;

    solve(arr, 0, current);

    return 0;
}