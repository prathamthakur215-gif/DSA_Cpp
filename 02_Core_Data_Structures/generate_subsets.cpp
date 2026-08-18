/*
Problem: Generate All Subsets

Given an array of distinct integers, print all
possible subsets using backtracking.

Example:
Input:
3
1 2 3

Possible Output:
{}
{1}
{1 2}
{1 2 3}
{1 3}
{2}
{2 3}
{3}

Time Complexity: O(2^N * N)
Space Complexity: O(N) recursion depth
*/

#include <iostream>
#include <vector>
using namespace std;

void printSubset(const vector<int>& subset) {
    cout << "{";

    for (int i = 0; i < subset.size(); i++) {
        cout << subset[i];

        if (i + 1 < subset.size())
            cout << " ";
    }

    cout << "}" << endl;
}

void generate(const vector<int>& arr,
              int index,
              vector<int>& subset) {

    if (index == arr.size()) {
        printSubset(subset);
        return;
    }

    generate(arr, index + 1, subset);

    subset.push_back(arr[index]);

    generate(arr, index + 1, subset);

    subset.pop_back();
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int &x : arr) cin >> x;

    vector<int> subset;

    generate(arr, 0, subset);

    return 0;
}