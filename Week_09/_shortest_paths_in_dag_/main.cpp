#include <algorithm>
#include <climits>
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
    vector<int> degree(n);
    while (m-- > 0) {
        int u,v;
        ll w;
        cin >> u >> v >> w;
        adj[u].push_back({v,w});
        ++degree[v];
    }
    cin >> s;
    vector<ll> d(n,LLONG_MAX);
    d[s]=0;
    queue<int> q;
    for (int i=0; i<n; ++i) if (!degree[i]) q.push(i);
    while (!q.empty()) {
        int u=q.front();
        q.pop();
        for (auto [v,w]:adj[u]) {
            if (d[u]!=LLONG_MAX) d[v]=min(d[v],d[u]+w);
            if (!--degree[v]) q.push(v);
        }
    }
    vector<string> result;
    for (ll x:d) result.push_back(x==LLONG_MAX ? "INF" : to_string(x));
    print(result);
}
