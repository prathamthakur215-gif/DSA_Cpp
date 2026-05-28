/*
Problem: Prime Factorization

Given a positive integer N, print all its prime
factors including repetitions.

Example:
Input:
60

Output:
2 2 3 5

Time Complexity: O(sqrt(N))
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 2; i <= n / i; i++) {
        while (n % i == 0) {
            cout << i << " ";
            n /= i;
        }
    }

    if (n > 1)
        cout << n;

    cout << endl;

    return 0;
}