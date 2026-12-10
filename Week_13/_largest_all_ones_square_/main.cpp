#include <algorithm>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;
    vector<int> dp(m+1);
    int best=0;
    for (int r=0; r<n; ++r) {
        int diagonal=0;
        for (int c=1; c<=m; ++c) {
            int bit;
            cin >> bit;
            int above=dp[c];
            dp[c]=bit ? 1+min({above,dp[c-1],diagonal}) : 0;
            diagonal=above;
            best=max(best,dp[c]);
        }
    }
    cout << best << '\n';
}
