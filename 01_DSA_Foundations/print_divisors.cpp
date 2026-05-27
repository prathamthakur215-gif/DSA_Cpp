/*
Problem: Print All Divisors

Given a positive integer N, print all its divisors
in increasing order.

Example:
Input:
12

Output:
1 2 3 4 6 12

Time Complexity: O(sqrt(N) log(sqrt(N)))
Space Complexity: O(sqrt(N))
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> divisors;

    for (int i = 1; i <= n / i; i++) {
        if (n % i == 0) {
            divisors.push_back(i);

            if (i != n / i)
                divisors.push_back(n / i);
        }
    }

    sort(divisors.begin(), divisors.end());

    for (int x : divisors)
        cout << x << " ";

    cout << endl;

    return 0;
}