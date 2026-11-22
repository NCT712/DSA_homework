#include <climits>
#include <functional>
#include <iostream>
#include <queue>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;
using ll = long long;

template<class T>
void print(const vector<T>& values) {
    for (size_t i = 0; i < values.size(); ++i) {
        if (i) cout << ' ';
        cout << values[i];
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,s;
    cin >> n >> m;
    vector<vector<pair<int,ll>>> adj(n);
    for (int i=0; i<m; ++i) {
        int u,v;
        ll w;
        cin >> u >> v >> w;
        adj[u].push_back({v,w});
    }
    cin >> s;
    vector<ll> d(n,LLONG_MAX);
    priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>> q;
    d[s]=0;
    q.push({0,s});
    while (!q.empty()) {
        auto [cost,u]=q.top();
        q.pop();
        if (d[u]!=cost) continue;
        for (auto [v,w]:adj[u]) if (w<=LLONG_MAX-cost && cost+w<d[v]) {
            d[v]=cost+w;
            q.push({d[v],v});
        }
    }
    vector<string> result;
    for (ll x:d) result.push_back(x==LLONG_MAX ? "INF" : to_string(x));
    print(result);
}
