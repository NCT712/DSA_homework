#include <iostream>
#include <queue>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,s,t;
    cin >> n >> m;
    vector<vector<int>> adj(n);
    while (m-- > 0) {
        int u,v,w;
        cin >> u >> v >> w;
        if (w==2) {
            int extra=static_cast<int>(adj.size());
            adj.push_back({v});
            v=extra;
        }
        adj[u].push_back(v);
    }
    cin >> s >> t;
    vector<int> d(adj.size(),-1);
    queue<int> q;
    q.push(s);
    d[s]=0;
    while (!q.empty()) {
        int u=q.front();
        q.pop();
        for (int v:adj[u]) if (d[v]<0) {
            d[v]=d[u]+1;
            q.push(v);
        }
    }
    cout << d[t] << '\n';
}
