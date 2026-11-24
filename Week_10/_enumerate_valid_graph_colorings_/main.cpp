#include <algorithm>
#include <functional>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;

template<class T>
void print(const vector<T>& values) {
    for (size_t i = 0; i < values.size(); ++i) {
        if (i) cout << ' ';
        cout << values[i];
    }
    cout << '\n';
}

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

    int n,m,k;
    cin >> n >> m >> k;
    auto adj=graph(n,m,false);
    vector<int> color(n);
    function<void(int)> enumerate = [&](int u) {
        if (u==n) {
            print(color);
            return;
        }
        for (int c=1; c<=k; ++c) {
            bool ok=all_of(adj[u].begin(),adj[u].end(),[&](int v) { return color[v]!=c; });
            if (!ok) continue;
            color[u]=c;
            enumerate(u+1);
            color[u]=0;
        }
    };
    enumerate(0);
}
