#include <algorithm>
#include <climits>
#include <functional>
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
    vector<vector<int>> dp(n,vector<int>(m));
    const int dr[]={-1,1,0,0},dc[]={0,0,-1,1};
    function<int(int,int)> length = [&](int r,int c) {
        if (dp[r][c]) return dp[r][c];
        int best=1;
        for (int d=0; d<4; ++d) {
            int x=r+dr[d],y=c+dc[d];
            if (x>=0 && x<n && y>=0 && y<m && a[r][c]!=LLONG_MAX && a[x][y]==a[r][c]+1)
                best=max(best,1+length(x,y));
        }
        return dp[r][c]=best;
    };
    int result=0;
    for (int r=0; r<n; ++r) for (int c=0; c<m; ++c) result=max(result,length(r,c));
    cout << result << '\n';
}
