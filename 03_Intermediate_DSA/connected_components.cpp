/*
Problem: Number of Connected Components

Given an undirected graph, count the number
of connected components.

Example:
Input:
5 3
0 1
1 2
3 4

Output:
2

Time Complexity: O(V + E)
Space Complexity: O(V)
*/

#include <iostream>
#include <vector>
using namespace std;

void dfs(int node,
         const vector<vector<int>>& graph,
         vector<bool>& visited) {

    visited[node] = true;

    for (int neighbour : graph[node]) {
        if (!visited[neighbour])
            dfs(neighbour, graph, visited);
    }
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

    int components = 0;

    for (int i = 0; i < vertices; i++) {
        if (!visited[i]) {
            components++;

            dfs(i, graph, visited);
        }
    }

    cout << components << endl;

    return 0;
}