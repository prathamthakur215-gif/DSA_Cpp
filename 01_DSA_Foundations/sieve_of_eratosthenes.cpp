/*
Problem: Sieve of Eratosthenes

Given an integer N, print all prime numbers
from 2 to N.

Example:
Input:
20

Output:
2 3 5 7 11 13 17 19

Time Complexity: O(N log log N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<bool> prime(n + 1, true);

    if (n >= 0)
        prime[0] = false;

    if (n >= 1)
        prime[1] = false;

    for (int i = 2; i <= n / i; i++) {
        if (prime[i]) {
            for (int j = i * i; j <= n; j += i)
                prime[j] = false;
        }
    }

    for (int i = 2; i <= n; i++) {
        if (prime[i])
            cout << i << " ";
    }

    cout << endl;

    return 0;
}