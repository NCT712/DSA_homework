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
    auto adj=graph(n,m,true);
    vector<vector<int>> reach(n,vector<int>(n));
    for (int u=0; u<n; ++u) {
        reach[u][u]=1;
        for (int v:adj[u]) reach[u][v]=1;
    }
    for (int k=0; k<n; ++k) for (int i=0; i<n; ++i)
        if (reach[i][k]) for (int j=0; j<n; ++j) reach[i][j] |= reach[k][j];
    for (const auto& row:reach) print(row);
}
