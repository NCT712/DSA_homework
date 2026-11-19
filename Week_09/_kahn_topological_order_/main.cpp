#include <functional>
#include <iostream>
#include <queue>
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
    vector<int> degree(n),result;
    for (auto& neighbors:adj) for (int v:neighbors) ++degree[v];
    priority_queue<int,vector<int>,greater<int>> ready;
    for (int u=0; u<n; ++u) if (!degree[u]) ready.push(u);
    while (!ready.empty()) {
        int u=ready.top();
        ready.pop();
        result.push_back(u);
        for (int v:adj[u]) if (--degree[v]==0) ready.push(v);
    }
    if (result.size()!=adj.size()) cout << "CYCLE\n";
    else print(result);
}
