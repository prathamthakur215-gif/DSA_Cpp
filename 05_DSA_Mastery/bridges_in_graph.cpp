/*
Problem: Bridges in Graph

An edge is a bridge if removing it increases
the number of connected components.

Find all bridges in an undirected graph.

Time Complexity: O(V + E)
Space Complexity: O(V + E)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void dfs(
    int node,
    int parent,
    const vector<vector<int> >& graph,
    vector<int>& visited,
    vector<int>& discovery,
    vector<int>& low,
    int& timer) {

    visited[node] = 1;

    discovery[node] = low[node] = timer++;

    for (int i = 0;
         i < graph[node].size();
         i++) {

        int next = graph[node][i];

        if (next == parent)
            continue;

        if (!visited[next]) {

            dfs(
                next,
                node,
                graph,
                visited,
                discovery,
                low,
                timer
            );

            low[node] =
                min(low[node],
                    low[next]);

            if (low[next] >
                discovery[node]) {

                cout << node << " "
                     << next << endl;
            }
        }
        else {
            low[node] =
                min(low[node],
                    discovery[next]);
        }
    }
}

int main() {
    int vertices, edges;
    cin >> vertices >> edges;

    vector<vector<int> > graph(vertices);

    for (int i = 0; i < edges; i++) {

        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    vector<int> visited(vertices, 0);
    vector<int> discovery(vertices, -1);
    vector<int> low(vertices, -1);

    int timer = 0;

    for (int i = 0; i < vertices; i++) {

        if (!visited[i]) {

            dfs(
                i,
                -1,
                graph,
                visited,
                discovery,
                low,
                timer
            );
        }
    }

    return 0;
}