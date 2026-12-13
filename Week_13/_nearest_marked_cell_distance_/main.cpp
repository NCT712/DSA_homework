#include <iostream>
#include <queue>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

template<class T>
void print(const vector<T>& values) {
    for (size_t i = 0; i < values.size(); ++i) {
        if (i) cout << ' ';
        cout << values[i];
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;
    vector<string> a(n);
    vector<vector<int>> d(n,vector<int>(m,-1));
    queue<pair<int,int>> q;
    for (int r=0; r<n; ++r) {
        cin >> a[r];
        for (int c=0; c<m; ++c) if (a[r][c]=='M') {
            q.push({r,c});
            d[r][c]=0;
        }
    }
    const int dr[]={-1,1,0,0},dc[]={0,0,-1,1};
    while (!q.empty()) {
        auto [r,c]=q.front();
        q.pop();
        for (int i=0; i<4; ++i) {
            int x=r+dr[i],y=c+dc[i];
            if (x>=0 && x<n && y>=0 && y<m && a[x][y]!='X' && d[x][y]<0) {
                d[x][y]=d[r][c]+1;
                q.push({x,y});
            }
        }
    }
    for (auto& row:d) print(row);
}
