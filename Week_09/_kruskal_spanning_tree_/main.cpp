#include <algorithm>
#include <functional>
#include <iostream>
#include <numeric>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;
    vector<tuple<ll,int,int>> edges;
    for (int i=0; i<m; ++i) {
        int u,v;
        ll w;
        cin >> u >> v >> w;
        edges.emplace_back(w,u,v);
    }
    sort(edges.begin(),edges.end());
    vector<int> p(n),size(n,1);
    iota(p.begin(),p.end(),0);
    function<int(int)> root=[&](int u) { return p[u]==u ? u : p[u]=root(p[u]); };
    ll cost=0;
    int selected=0;
    for (auto [w,u,v]:edges) {
        u=root(u);
        v=root(v);
        if (u==v) continue;
        if (size[u]<size[v]) swap(u,v);
        p[v]=u;
        size[u]+=size[v];
        cost+=w;
        ++selected;
    }
    if (selected==n-1) cout << cost << '\n';
    else cout << "DISCONNECTED\n";
}
