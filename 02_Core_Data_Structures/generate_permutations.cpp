/*
Problem: Generate All Permutations

Given N distinct integers, print all possible
permutations using backtracking.

Example:
Input:
3
1 2 3

Possible Output:
1 2 3
1 3 2
2 1 3
2 3 1
3 2 1
3 1 2

Time Complexity: O(N * N!)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
using namespace std;

void generate(vector<int>& arr, int index) {
    if (index == arr.size()) {
        for (int x : arr)
            cout << x << " ";

        cout << endl;
        return;
    }

    for (int i = index; i < arr.size(); i++) {
        swap(arr[index], arr[i]);

        generate(arr, index + 1);

        swap(arr[index], arr[i]);
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int &x : arr) cin >> x;

    generate(arr, 0);

    return 0;
}