/*
Problem: Cycle Detection in Undirected Graph

Determine whether an undirected graph contains
a cycle using DFS.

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
         int parent,
         const vector<vector<int>>& graph,
         vector<bool>& visited) {

    visited[node] = true;

    for (int neighbour : graph[node]) {
        if (!visited[neighbour]) {
            if (dfs(neighbour,
                    node,
                    graph,
                    visited))
                return true;
        }
        else if (neighbour != parent) {
            return true;
        }
    }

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
        graph[v].push_back(u);
    }

    vector<bool> visited(vertices, false);

    for (int i = 0; i < vertices; i++) {
        if (!visited[i] &&
            dfs(i, -1, graph, visited)) {

            cout << "Cycle Detected" << endl;
            return 0;
        }
    }

    cout << "No Cycle" << endl;

    return 0;
}