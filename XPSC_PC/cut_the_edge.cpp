#include <iostream>
#include <vector>
#include <set>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<pair<int, int>> edges(n - 1);
    for (int i = 0; i < n - 1; ++i) {
        cin >> edges[i].first >> edges[i].second;
    }

    int q;
    cin >> q;
    set<pair<int, int>> removed;
    for (int i = 0; i < q; ++i) {
        int u, v;
        cin >> u >> v;
        removed.insert({u, v});
    }

    vector<vector<int>> adj(n + 1);
    vector<int> in_degree(n + 1, 0);

    for (int i = 0; i < n - 1; ++i) {
        if (removed.find(edges[i]) == removed.end()) {
            adj[edges[i].first].push_back(edges[i].second);
            in_degree[edges[i].second]++;
        }
    }

    vector<int> depth(n + 1, 0);
    vector<int> q_nodes;
    for (int i = 1; i <= n; ++i) {
        if (in_degree[i] == 0) {
            depth[i] = 0;
            q_nodes.push_back(i);
        }
    }

    int head = 0;
    while (head < (int)q_nodes.size()) {
        int u = q_nodes[head++];
        for (int v : adj[u]) {
            depth[v] = depth[u] + 1;
            q_nodes.push_back(v);
        }
    }

    for (int i = 1; i <= n; ++i) {
        cout << depth[i] * 2 << (i == n ? "" : " ");
    }
    cout << "\n";

    return 0;
}

