#include <algorithm>
#include <climits>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,k;
    cin >> n >> m >> k;
    vector<vector<ll>> p(n+1,vector<ll>(m+1));
    ll best=LLONG_MIN;
    for (int r=1; r<=n; ++r) for (int c=1; c<=m; ++c) {
        ll value;
        cin >> value;
        p[r][c]=value+p[r-1][c]+p[r][c-1]-p[r-1][c-1];
        if (r>=k && c>=k) best=max(best,p[r][c]-p[r-k][c]-p[r][c-k]+p[r-k][c-k]);
    }
    cout << best << '\n';
}
