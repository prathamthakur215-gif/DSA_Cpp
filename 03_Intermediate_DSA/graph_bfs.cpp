/*
Problem: Breadth First Search

Given an undirected graph, perform BFS traversal
starting from a given source vertex.

Example:
Input:
5 4
0 1
0 2
1 3
2 4
0

Output:
0 1 2 3 4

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

    while (edges--) {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int source;
    cin >> source;

    vector<bool> visited(vertices, false);

    queue<int> q;

    visited[source] = true;
    q.push(source);

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int neighbour : graph[node]) {
            if (!visited[neighbour]) {
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }

    return 0;
}