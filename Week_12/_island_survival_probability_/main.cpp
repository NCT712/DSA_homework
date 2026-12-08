#include <algorithm>
#include <iomanip>
#include <iostream>
#include <numeric>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,k,sr,sc;
    cin >> n >> m >> k >> sr >> sc;
    vector<vector<double>> dp(n,vector<double>(m));
    dp[sr][sc]=1;
    for (int step=0; step<k; ++step) {
        vector<vector<double>> next(n,vector<double>(m));
        for (int r=0; r<n; ++r) for (int c=0; c<m; ++c) {
            double share=dp[r][c]/4;
            if (r) next[r-1][c]+=share;
            if (r+1<n) next[r+1][c]+=share;
            if (c) next[r][c-1]+=share;
            if (c+1<m) next[r][c+1]+=share;
        }
        dp.swap(next);
    }
    double answer=0;
    for (const auto& row:dp) answer+=accumulate(row.begin(),row.end(),0.0);
    cout << fixed << setprecision(6) << answer << '\n';
}
