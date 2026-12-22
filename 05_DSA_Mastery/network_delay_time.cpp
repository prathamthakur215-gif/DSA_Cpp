/*
Problem: Network Delay Time

A signal starts from node K.

Given directed weighted edges, find how long
it takes for every node to receive the signal.

Print -1 if some node cannot be reached.

Nodes are numbered from 1 to N.

Time Complexity: O(E log V)
Space Complexity: O(V + E)
*/

#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <functional>
#include <algorithm>
using namespace std;

int main() {
    int n, edges;
    cin >> n >> edges;

    vector<vector<pair<int, int> > > graph(n + 1);

    for (int i = 0; i < edges; i++) {

        int u, v, weight;
        cin >> u >> v >> weight;

        graph[u].push_back(
            make_pair(v, weight)
        );
    }

    int source;
    cin >> source;

    vector<long long> distance(
        n + 1, LLONG_MAX
    );

    priority_queue<
        pair<long long, int>,
        vector<pair<long long, int> >,
        greater<pair<long long, int> >
    > pq;

    distance[source] = 0;

    pq.push(
        make_pair(0, source)
    );

    while (!pq.empty()) {

        pair<long long, int> current =
            pq.top();

        pq.pop();

        long long currentDistance =
            current.first;

        int node = current.second;

        if (currentDistance !=
            distance[node])
            continue;

        for (int i = 0;
             i < graph[node].size();
             i++) {

            int next =
                graph[node][i].first;

            int weight =
                graph[node][i].second;

            if (distance[node] + weight <
                distance[next]) {

                distance[next] =
                    distance[node] + weight;

                pq.push(
                    make_pair(
                        distance[next],
                        next
                    )
                );
            }
        }
    }

    long long answer = 0;

    for (int i = 1; i <= n; i++) {

        if (distance[i] == LLONG_MAX) {
            cout << -1 << endl;
            return 0;
        }

        answer =
            max(answer, distance[i]);
    }

    cout << answer << endl;

    return 0;
}