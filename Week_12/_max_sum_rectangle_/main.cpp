#include <algorithm>
#include <climits>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

vector<vector<ll>> matrix(int n, int m) {
    vector<vector<ll>> a(n, vector<ll>(m));
    for (auto& row : a) for (auto& value : row) cin >> value;
    return a;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;
    auto a=matrix(n,m);
    ll best=LLONG_MIN;
    for (int top=0; top<n; ++top) {
        vector<ll> sum(m);
        for (int bottom=top; bottom<n; ++bottom) {
            ll current=0;
            for (int c=0; c<m; ++c) {
                sum[c]+=a[bottom][c];
                current=max(sum[c],current+sum[c]);
                best=max(best,current);
            }
        }
    }
    cout << best << '\n';
}
