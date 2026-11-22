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

    int n,m,s;
    cin >> n >> m;
    vector<tuple<int,int,ll>> edges(m);
    for (auto& [u,v,w]:edges) cin >> u >> v >> w;
    cin >> s;
    vector<ll> d(n,LLONG_MAX);
    d[s]=0;
    for (int i=0; i<n; ++i) {
        bool changed=false;
        for (auto [u,v,w]:edges) if (d[u]!=LLONG_MAX && d[u]+w<d[v]) {
            if (i==n-1) {
                cout << "NEGATIVE CYCLE\n";
                return 0;
            }
            d[v]=d[u]+w;
            changed=true;
        }
        if (!changed) break;
    }
    vector<string> result;
    for (ll x:d) result.push_back(x==LLONG_MAX ? "INF" : to_string(x));
    print(result);
}
