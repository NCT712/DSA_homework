#include <iostream>
#include <queue>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,sr,sc,tr,tc;
    cin >> n >> m >> sr >> sc >> tr >> tc;
    vector<vector<int>> d(n,vector<int>(m,-1));
    queue<pair<int,int>> q;
    d[sr][sc]=0;
    q.push({sr,sc});
    const int dr[]={-2,-2,-1,-1,1,1,2,2},dc[]={-1,1,-2,2,-2,2,-1,1};
    while (!q.empty()) {
        auto [r,c]=q.front();
        q.pop();
        for (int i=0; i<8; ++i) {
            int x=r+dr[i],y=c+dc[i];
            if (x<0 || x>=n || y<0 || y>=m || d[x][y]>=0) continue;
            d[x][y]=d[r][c]+1;
            q.push({x,y});
        }
    }
    cout << d[tr][tc] << '\n';
}
