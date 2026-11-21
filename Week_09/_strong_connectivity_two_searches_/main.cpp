#include <iostream>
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
    vector<vector<int>> reversed(n);
    for (int u=0; u<n; ++u) for (int v:adj[u]) reversed[v].push_back(u);
    auto countReachable = [&](const vector<vector<int>>& edges) {
        vector<bool> seen(n);
        vector<int> pending{0};
        seen[0]=true;
        int count=0;
        while (!pending.empty()) {
            int u=pending.back();
            pending.pop_back();
            ++count;
            for (int v:edges[u]) if (!seen[v]) {
                seen[v]=true;
                pending.push_back(v);
            }
        }
        return count;
    };
    cout << (countReachable(adj)==n && countReachable(reversed)==n) << '\n';
}
