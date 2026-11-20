#include <algorithm>
#include <functional>
#include <iostream>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;
    vector<vector<pair<int,int>>> adj(n);
    for (int i=0; i<m; ++i) {
        int u,v;
        cin >> u >> v;
        adj[u].push_back({v,i});
        adj[v].push_back({u,i});
    }
    vector<int> in(n,-1),low(n);
    int time=0;
    bool bridge=false;
    function<void(int,int)> dfs = [&](int u,int parentEdge) {
        in[u]=low[u]=time++;
        for (auto [v,id]:adj[u]) {
            if (id==parentEdge) continue;
            if (in[v]<0) {
                dfs(v,id);
                low[u]=min(low[u],low[v]);
                if (low[v]>in[u]) bridge=true;
            } else low[u]=min(low[u],in[v]);
        }
    };
    dfs(0,-1);
    cout << (!bridge && time==n) << '\n';
}
