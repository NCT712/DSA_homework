#include <algorithm>
#include <iostream>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;
using ll = long long;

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

    int n,m,s,t,k;
    cin >> n >> m;
    auto adj=graph(n,m,true);
    cin >> s >> t >> k;
    vector<ll> ways(n);
    ways[s]=1;
    for (int step=0; step<k; ++step) {
        vector<ll> next(n);
        for (int u=0; u<n; ++u) for (int v:adj[u]) next[v]+=ways[u];
        ways.swap(next);
    }
    cout << ways[t] << '\n';
}
