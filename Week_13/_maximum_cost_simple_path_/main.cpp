#include <algorithm>
#include <climits>
#include <iostream>
#include <queue>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,s,t;
    cin >> n >> m;
    vector<vector<pair<int,ll>>> adj(n);
    while (m-- > 0) {
        int u,v;
        ll w;
        cin >> u >> v >> w;
        adj[u].emplace_back(v,w);
    }
    cin >> s >> t;
    queue<tuple<int,unsigned,ll>> q;
    q.emplace(s,1u<<s,0);
    bool found=false;
    ll best=LLONG_MIN;
    while (!q.empty()) {
        auto [u,used,cost]=q.front();
        q.pop();
        if (u==t) {
            best=max(best,cost);
            found=true;
        } else {
            for (auto [v,w]:adj[u]) if (!(used&(1u<<v))) q.emplace(v,used|(1u<<v),cost+w);
        }
    }
    if (found) cout << best << '\n';
    else cout << "NONE\n";
}
