/*
Problem: Alien Dictionary

Given words sorted according to an unknown
alphabet, determine a valid character order.

Example:
Input:
5 4
baa
abcd
abca
cab
cad

Possible Output:
bdac

Time Complexity: O(total characters + K)
Space Complexity: O(K)
*/

#include <iostream>
#include <vector>
#include <string>
#include <queue>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<string> words(n);

    for (int i = 0; i < n; i++)
        cin >> words[i];

    vector<vector<int> > graph(k);
    vector<int> indegree(k, 0);

    for (int i = 0; i < n - 1; i++) {

        string first = words[i];
        string second = words[i + 1];

        int limit =
            min(first.length(),
                second.length());

        int j = 0;

        while (j < limit &&
               first[j] == second[j]) {
            j++;
        }

        if (j == limit) {

            if (first.length() >
                second.length()) {

                cout << "Invalid" << endl;
                return 0;
            }

            continue;
        }

        int u = first[j] - 'a';
        int v = second[j] - 'a';

        graph[u].push_back(v);
        indegree[v]++;
    }

    queue<int> q;

    for (int i = 0; i < k; i++) {
        if (indegree[i] == 0)
            q.push(i);
    }

    string order;

    while (!q.empty()) {

        int node = q.front();
        q.pop();

        order += char('a' + node);

        for (int i = 0;
             i < graph[node].size();
             i++) {

            int next = graph[node][i];

            indegree[next]--;

            if (indegree[next] == 0)
                q.push(next);
        }
    }

    if (order.length() != k)
        cout << "Invalid" << endl;
    else
        cout << order << endl;

    return 0;
}