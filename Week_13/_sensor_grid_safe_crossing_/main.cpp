#include <iostream>
#include <queue>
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
    vector<vector<bool>> blocked(n,vector<bool>(m));
    const int dr[]={1,-1,0,0},dc[]={0,0,1,-1};
    auto inside = [&](int r,int c) { return r>=0 && r<n && c>=0 && c<m; };
    for (int r=0; r<n; ++r) for (int c=0; c<m; ++c) if (!a[r][c]) {
        blocked[r][c]=true;
        for (int i=0; i<4; ++i) {
            int x=r+dr[i],y=c+dc[i];
            if (inside(x,y)) blocked[x][y]=true;
        }
    }
    queue<tuple<int,int,int>> q;
    for (int r=0; r<n; ++r) if (!blocked[r][0]) {
        blocked[r][0]=true;
        q.emplace(r,0,0);
    }
    while (!q.empty()) {
        auto [r,c,steps]=q.front();
        q.pop();
        if (c==m-1) {
            cout << steps << '\n';
            return 0;
        }
        for (int i=0; i<4; ++i) {
            int x=r+dr[i],y=c+dc[i];
            if (inside(x,y) && !blocked[x][y]) {
                blocked[x][y]=true;
                q.emplace(x,y,steps+1);
            }
        }
    }
    cout << -1 << '\n';
}
