#include <algorithm>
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
    auto adj=graph(n,m,false);
    vector<int> entry(n,-1),low(n);
    int clock=0;
    bool articulation=false;
    function<void(int,int)> dfs = [&](int u,int parent) {
        low[u]=entry[u]=clock++;
        int children=0;
        for (int v:adj[u]) {
            if (v==parent) continue;
            if (entry[v]>=0) low[u]=min(low[u],entry[v]);
            else {
                ++children;
                dfs(v,u);
                low[u]=min(low[u],low[v]);
                if (parent>=0 && low[v]>=entry[u]) articulation=true;
            }
        }
        if (parent<0 && children>1) articulation=true;
    };
    if (n) dfs(0,-1);
    cout << (n>=3 && clock==n && !articulation) << '\n';
}
