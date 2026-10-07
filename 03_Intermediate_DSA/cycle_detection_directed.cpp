/*
Problem: Cycle Detection in Directed Graph

Determine whether a directed graph contains
a cycle using DFS and recursion stack tracking.

Example:
Input:
3 3
0 1
1 2
2 0

Output:
Cycle Detected

Time Complexity: O(V + E)
Space Complexity: O(V)
*/

#include <iostream>
#include <vector>
using namespace std;

bool dfs(int node,
         const vector<vector<int>>& graph,
         vector<bool>& visited,
         vector<bool>& path) {

    visited[node] = true;
    path[node] = true;

    for (int neighbour : graph[node]) {
        if (!visited[neighbour]) {
            if (dfs(neighbour,
                    graph,
                    visited,
                    path))
                return true;
        }
        else if (path[neighbour]) {
            return true;
        }
    }

    path[node] = false;

    return false;
}

int main() {
    int vertices, edges;
    cin >> vertices >> edges;

    vector<vector<int>> graph(vertices);

    while (edges--) {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
    }

    vector<bool> visited(vertices, false);
    vector<bool> path(vertices, false);

    for (int i = 0; i < vertices; i++) {
        if (!visited[i] &&
            dfs(i, graph, visited, path)) {

            cout << "Cycle Detected" << endl;
            return 0;
        }
    }

    cout << "No Cycle" << endl;

    return 0;
}