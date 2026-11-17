#include <functional>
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
    vector<int> in(n,-1),out(n);
    int time=0;
    function<void(int)> dfs = [&](int u) {
        in[u]=time++;
        for (int v:adj[u]) if (in[v]<0) dfs(v);
        out[u]=time++;
    };
    for (int u=0; u<n; ++u) if (in[u]<0) dfs(u);
    for (int u=0; u<n; ++u) cout << in[u] << ' ' << out[u] << '\n';
}
