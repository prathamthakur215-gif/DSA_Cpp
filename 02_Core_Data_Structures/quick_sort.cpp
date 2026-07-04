/*
Problem: Quick Sort

Sort an array using Quick Sort.

Example:
Input:
6
10 7 8 9 1 5

Output:
1 5 7 8 9 10

Average Time Complexity: O(N log N)
Worst Time Complexity: O(N^2)
Space Complexity: O(log N) average recursion stack
*/

#include <iostream>
#include <vector>
using namespace std;

int partitionArray(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {
    if (low >= high) return;

    int pivot = partitionArray(arr, low, high);

    quickSort(arr, low, pivot - 1);
    quickSort(arr, pivot + 1, high);
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int &x : arr) cin >> x;

    quickSort(arr, 0, n - 1);

    for (int x : arr) cout << x << " ";
    cout << endl;

    return 0;
}