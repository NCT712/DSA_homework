#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,q;
    cin >> n >> m >> q;
    vector<vector<ll>> sum(n+1,vector<ll>(m+1));
    for (int r=1; r<=n; ++r) for (int c=1; c<=m; ++c) {
        ll x;
        cin >> x;
        sum[r][c]=x+sum[r-1][c]+sum[r][c-1]-sum[r-1][c-1];
    }
    while (q-- > 0) {
        int r1,c1,r2,c2;
        cin >> r1 >> c1 >> r2 >> c2;
        cout << sum[r2+1][c2+1]-sum[r1][c2+1]-sum[r2+1][c1]+sum[r1][c1] << '\n';
    }
}
