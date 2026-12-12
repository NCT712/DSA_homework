#include <algorithm>
#include <iostream>
#include <queue>
#include <tuple>
#include <utility>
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

    int n,m,sr,sc,tr,tc;
    cin >> n >> m;
    auto a=matrix(n,m);
    cin >> sr >> sc >> tr >> tc;
    vector<vector<int>> d(n,vector<int>(m,-1));
    queue<pair<int,int>> q;
    d[sr][sc]=0;
    q.push({sr,sc});
    const int dx[]={1,-1,0,0},dy[]={0,0,1,-1};
    while (!q.empty()) {
        auto [r,c]=q.front();
        q.pop();
        if (a[r][c]>=max(n,m)) continue;
        for (int i=0; i<4; ++i) {
            ll x=r+dx[i]*a[r][c],y=c+dy[i]*a[r][c];
            if (x>=0 && x<n && y>=0 && y<m && d[x][y]<0) {
                d[x][y]=d[r][c]+1;
                q.push({static_cast<int>(x),static_cast<int>(y)});
            }
        }
    }
    cout << d[tr][tc] << '\n';
}
