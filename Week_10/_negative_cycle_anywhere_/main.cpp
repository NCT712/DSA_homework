#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;
    vector<tuple<int,int,ll>> edges(m);
    for (auto& [u,v,w]:edges) cin >> u >> v >> w;
    vector<ll> d(n);
    bool changed=false;
    for (int i=0; i<n; ++i) {
        changed=false;
        for (auto [u,v,w]:edges) if (d[u]+w<d[v]) {
            d[v]=d[u]+w;
            changed=true;
        }
        if (!changed) break;
    }
    cout << changed << '\n';
}
