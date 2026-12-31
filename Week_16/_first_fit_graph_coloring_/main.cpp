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

    int n,m;
    cin >> n >> m;
    auto adj=graph(n,m,false);
    vector<int> color(n,-1),used(n,-1);
    for (int u=0; u<n; ++u) {
        for (int v:adj[u]) if (color[v]>=0) used[color[v]]=u;
        int candidate=0;
        while (used[candidate]==u) ++candidate;
        color[u]=candidate;
    }
    print(color);
}
