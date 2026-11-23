#include <algorithm>
#include <climits>
#include <iostream>
#include <string>
#include <tuple>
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

    int n,m;
    cin >> n >> m;
    vector<vector<ll>> d(n,vector<ll>(n,LLONG_MAX));
    for (int i=0; i<n; ++i) d[i][i]=0;
    while (m-- > 0) {
        int u,v;
        ll w;
        cin >> u >> v >> w;
        d[u][v]=min(d[u][v],w);
    }
    for (int k=0; k<n; ++k) for (int i=0; i<n; ++i) for (int j=0; j<n; ++j)
        if (d[i][k]!=LLONG_MAX && d[k][j]!=LLONG_MAX) d[i][j]=min(d[i][j],d[i][k]+d[k][j]);
    for (int i=0; i<n; ++i) if (d[i][i]<0) {
        cout << "NEGATIVE CYCLE\n";
        return 0;
    }
    for (const auto& row:d) {
        vector<string> result;
        for (ll x:row) result.push_back(x==LLONG_MAX ? "INF" : to_string(x));
        print(result);
    }
}
