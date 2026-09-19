/*
Problem: Median from Data Stream

Numbers arrive one at a time.
After each insertion, print the current median.

Example:
Input:
4
5 15 1 3

Output:
5
10
5
4

Time Complexity: O(log N) per insertion
Space Complexity: O(N)
*/

#include <iostream>
#include <queue>
#include <vector>
#include <functional>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;

    priority_queue<int> left;

    priority_queue<int,
                   vector<int>,
                   greater<int>> right;

    while (n--) {
        int x;
        cin >> x;

        if (left.empty() || x <= left.top())
            left.push(x);
        else
            right.push(x);

        if (left.size() > right.size() + 1) {
            right.push(left.top());
            left.pop();
        }
        else if (right.size() > left.size()) {
            left.push(right.top());
            right.pop();
        }

        double median;

        if (left.size() == right.size())
            median = (left.top() + right.top()) / 2.0;
        else
            median = left.top();

        cout << median << endl;
    }

    return 0;
}