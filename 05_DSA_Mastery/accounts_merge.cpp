/*
Problem: Accounts Merge

Accounts belonging to the same person may share
one or more email addresses.

Merge all connected accounts using DSU.

Input:
N
For each account:
name emailCount email1 email2 ...

Output:
Merged accounts with sorted emails.

Time Complexity: O(E log E)
Space Complexity: O(E)
*/

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class DSU {
    vector<int> parent;
    vector<int> size;

public:
    DSU(int n) {
        parent.resize(n);
        size.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;
    }

    int findParent(int node) {
        if (parent[node] == node)
            return node;

        parent[node] =
            findParent(parent[node]);

        return parent[node];
    }

    void unite(int a, int b) {

        a = findParent(a);
        b = findParent(b);

        if (a == b)
            return;

        if (size[a] < size[b])
            swap(a, b);

        parent[b] = a;
        size[a] += size[b];
    }
};

int main() {
    int n;
    cin >> n;

    vector<string> names(n);
    vector<vector<string> > accounts(n);

    unordered_map<string, int> owner;

    DSU dsu(n);

    for (int i = 0; i < n; i++) {

        int count;

        cin >> names[i] >> count;

        for (int j = 0; j < count; j++) {

            string email;
            cin >> email;

            accounts[i].push_back(email);

            if (owner.find(email) ==
                owner.end()) {

                owner[email] = i;
            }
            else {
                dsu.unite(
                    i,
                    owner[email]
                );
            }
        }
    }

    vector<vector<string> > merged(n);

    unordered_map<string, int>::iterator it;

    for (it = owner.begin();
         it != owner.end();
         ++it) {

        int root =
            dsu.findParent(it->second);

        merged[root].push_back(it->first);
    }

    for (int i = 0; i < n; i++) {

        if (merged[i].empty())
            continue;

        sort(
            merged[i].begin(),
            merged[i].end()
        );

        cout << names[i];

        for (int j = 0;
             j < merged[i].size();
             j++) {

            cout << " "
                 << merged[i][j];
        }

        cout << endl;
    }

    return 0;
}