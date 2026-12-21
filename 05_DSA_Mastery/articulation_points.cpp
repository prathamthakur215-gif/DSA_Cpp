/*
Problem: Articulation Points

A vertex is an articulation point if removing
it increases the number of connected components.

Find all articulation points.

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
    vector<int>& articulation,
    int& timer) {

    visited[node] = 1;

    discovery[node] = low[node] = timer++;

    int children = 0;

    for (int i = 0;
         i < graph[node].size();
         i++) {

        int next = graph[node][i];

        if (next == parent)
            continue;

        if (!visited[next]) {

            children++;

            dfs(
                next,
                node,
                graph,
                visited,
                discovery,
                low,
                articulation,
                timer
            );

            low[node] =
                min(low[node],
                    low[next]);

            if (parent != -1 &&
                low[next] >= discovery[node]) {

                articulation[node] = 1;
            }
        }
        else {
            low[node] =
                min(low[node],
                    discovery[next]);
        }
    }

    if (parent == -1 &&
        children > 1) {

        articulation[node] = 1;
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
    vector<int> articulation(vertices, 0);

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
                articulation,
                timer
            );
        }
    }

    bool found = false;

    for (int i = 0; i < vertices; i++) {

        if (articulation[i]) {
            cout << i << " ";
            found = true;
        }
    }

    if (!found)
        cout << -1;

    cout << endl;

    return 0;
}