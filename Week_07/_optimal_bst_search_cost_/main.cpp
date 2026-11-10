#include <algorithm>
#include <climits>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

vector<ll> read(int n) {
    vector<ll> values(n);
    for (auto& value : values) cin >> value;
    return values;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    auto freq=read(n);
    vector<ll> sum(n+1);
    for (int i=0; i<n; ++i) sum[i+1]=sum[i]+freq[i];
    vector<vector<ll>> dp(n+1,vector<ll>(n+1));
    for (int len=1; len<=n; ++len) for (int l=0; l+len<=n; ++l) {
        int r=l+len;
        ll best=LLONG_MAX;
        for (int k=l; k<r; ++k) best=min(best,dp[l][k]+dp[k+1][r]);
        dp[l][r]=best+sum[r]-sum[l];
    }
    cout << dp[0][n] << '\n';
}
