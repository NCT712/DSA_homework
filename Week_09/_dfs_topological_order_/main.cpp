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

    int n,m;
    cin >> n >> m;
    auto adj=graph(n,m,true);
    vector<int> state(n),order;
    bool cycle=false;
    function<void(int)> walk = [&](int u) {
        state[u]=1;
        for (int v:adj[u]) {
            if (state[v]==1) cycle=true;
            else if (!state[v]) walk(v);
        }
        state[u]=2;
        order.push_back(u);
    };
    for (int i=0; i<n; ++i) if (!state[i]) walk(i);
    if (cycle) cout << "CYCLE\n";
    else {
        reverse(order.begin(),order.end());
        print(order);
    }
}
