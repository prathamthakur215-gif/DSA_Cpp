/*
Problem: Topological Sort

Given a Directed Acyclic Graph (DAG), print
a valid topological ordering using Kahn's Algorithm.

Example:
Input:
6 6
5 2
5 0
4 0
4 1
2 3
3 1

Possible Output:
4 5 2 0 3 1

Time Complexity: O(V + E)
Space Complexity: O(V)
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int vertices, edges;
    cin >> vertices >> edges;

    vector<vector<int>> graph(vertices);
    vector<int> indegree(vertices, 0);

    while (edges--) {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        indegree[v]++;
    }

    queue<int> q;

    for (int i = 0; i < vertices; i++) {
        if (indegree[i] == 0)
            q.push(i);
    }

    vector<int> order;

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        order.push_back(node);

        for (int neighbour : graph[node]) {
            indegree[neighbour]--;

            if (indegree[neighbour] == 0)
                q.push(neighbour);
        }
    }

    if (order.size() != vertices) {
        cout << "Graph contains cycle" << endl;
        return 0;
    }

    for (int node : order)
        cout << node << " ";

    return 0;
}