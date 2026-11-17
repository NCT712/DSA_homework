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
    vector<int> color(n),entry(n);
    int clock=0;
    function<void(int)> dfs = [&](int u) {
        color[u]=1;
        entry[u]=clock++;
        for (int v:adj[u]) {
            const char* type=color[v]==0 ? "TREE" : color[v]==1 ? "BACK" :
                             entry[u]<entry[v] ? "FORWARD" : "CROSS";
            cout << u << ' ' << v << ' ' << type << '\n';
            if (!color[v]) dfs(v);
        }
        color[u]=2;
    };
    for (int u=0; u<n; ++u) if (!color[u]) dfs(u);
}
