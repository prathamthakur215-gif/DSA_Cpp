/*
Problem: Implement Queue

Implement a queue supporting:
push, pop, front and empty.

Example:
Input:
5
push 10
push 20
front
pop
front

Output:
10
20

Time Complexity: O(1) per operation
Space Complexity: O(N)
*/

#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    int q;
    cin >> q;

    queue<int> qu;

    while (q--) {
        string operation;
        cin >> operation;

        if (operation == "push") {
            int x;
            cin >> x;
            qu.push(x);
        }
        else if (operation == "pop") {
            if (!qu.empty())
                qu.pop();
        }
        else if (operation == "front") {
            if (!qu.empty())
                cout << qu.front() << endl;
        }
        else if (operation == "empty") {
            cout << (qu.empty() ? "true" : "false") << endl;
        }
    }

    return 0;
}