/*
Problem: Course Schedule

There are N courses and prerequisite pairs.

Pair A B means B must be completed before A.

Determine whether it is possible to finish
all courses.

Example:
Input:
2 1
1 0

Output:
Possible

Time Complexity: O(V + E)
Space Complexity: O(V + E)
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n, prerequisites;
    cin >> n >> prerequisites;

    vector<vector<int>> graph(n);
    vector<int> indegree(n, 0);

    while (prerequisites--) {
        int course, prerequisite;
        cin >> course >> prerequisite;

        graph[prerequisite].push_back(course);
        indegree[course]++;
    }

    queue<int> q;

    for (int i = 0; i < n; i++)
        if (indegree[i] == 0)
            q.push(i);

    int completed = 0;

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        completed++;

        for (int next : graph[node]) {
            if (--indegree[next] == 0)
                q.push(next);
        }
    }

    cout << (completed == n
             ? "Possible"
             : "Impossible") << endl;

    return 0;
}