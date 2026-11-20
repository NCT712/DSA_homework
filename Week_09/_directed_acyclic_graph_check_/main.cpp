#include <iostream>
#include <queue>
#include <tuple>
#include <vector>

using namespace std;

vector<vector<int>> graph(int n, int m, bool directed) {
    vector<vector<int>> adj(n);
    while (m-- > 0) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        if (!directed) adj[v].push_back(u);
    }
    return adj;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;
    auto adj=graph(n,m,true);
    vector<int> degree(n);
    for (const auto& edges:adj) for (int v:edges) ++degree[v];
    queue<int> q;
    for (int i=0; i<n; ++i) if (!degree[i]) q.push(i);
    int removed=0;
    while (!q.empty()) {
        int u=q.front();
        q.pop();
        ++removed;
        for (int v:adj[u]) if (!--degree[v]) q.push(v);
    }
    cout << (removed==n) << '\n';
}
