#include <iostream>
#include <queue>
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
    vector<int> color(n,-1);
    for (int i=0; i<n; ++i) if (color[i]<0) {
        queue<int> q;
        q.push(i);
        color[i]=0;
        while (!q.empty()) {
            int u=q.front();
            q.pop();
            for (int v:adj[u]) {
                if (color[v]==color[u]) {
                    cout << 0 << '\n';
                    return 0;
                }
                if (color[v]<0) {
                    color[v]=1-color[u];
                    q.push(v);
                }
            }
        }
    }
    cout << 1 << '\n';
}
