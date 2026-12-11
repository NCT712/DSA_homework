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
    if (a[sr][sc]) {
        q.push({sr,sc});
        d[sr][sc]=0;
    }
    const int dr[]={1,-1,0,0},dc[]={0,0,1,-1};
    while (!q.empty()) {
        auto [r,c]=q.front();
        q.pop();
        for (int i=0; i<4; ++i) {
            int x=r+dr[i],y=c+dc[i];
            if (x>=0 && x<n && y>=0 && y<m && a[x][y] && d[x][y]<0) {
                d[x][y]=d[r][c]+1;
                q.push({x,y});
            }
        }
    }
    cout << d[tr][tc] << '\n';
}
