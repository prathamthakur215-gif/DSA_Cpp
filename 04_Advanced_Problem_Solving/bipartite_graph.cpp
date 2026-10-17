/*
Problem: Bipartite Graph

Determine whether an undirected graph can
be colored using two colors such that no
adjacent vertices have the same color.

Time Complexity: O(V + E)
Space Complexity: O(V)
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int v, e;
    cin >> v >> e;

    vector<vector<int>> graph(v);

    while (e--) {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    vector<int> color(v, -1);

    for (int start = 0; start < v; start++) {
        if (color[start] != -1)
            continue;

        queue<int> q;
        q.push(start);
        color[start] = 0;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            for (int next : graph[node]) {
                if (color[next] == -1) {
                    color[next] = 1 - color[node];
                    q.push(next);
                }
                else if (color[next] == color[node]) {
                    cout << "Not Bipartite" << endl;
                    return 0;
                }
            }
        }
    }

    cout << "Bipartite" << endl;

    return 0;
}