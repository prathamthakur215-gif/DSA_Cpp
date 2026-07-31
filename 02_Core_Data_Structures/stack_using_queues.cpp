/*
Problem: Implement Stack Using Queue

Implement LIFO stack operations using one queue.

Operations:
push X
pop
top

Example:
Input:
5
push 10
push 20
top
pop
top

Output:
20
10

Push Complexity: O(N)
Pop/Top Complexity: O(1)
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

            int size = qu.size();
            qu.push(x);

            while (size--) {
                qu.push(qu.front());
                qu.pop();
            }
        }
        else if (operation == "pop") {
            if (!qu.empty())
                qu.pop();
        }
        else if (operation == "top") {
            if (!qu.empty())
                cout << qu.front() << endl;
        }
    }

    return 0;
}