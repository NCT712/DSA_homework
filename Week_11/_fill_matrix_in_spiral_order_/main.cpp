#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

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
    vector<vector<ll>> a(n,vector<ll>(m));
    vector<vector<bool>> filled(n,vector<bool>(m));
    const int dr[]={0,1,0,-1},dc[]={1,0,-1,0};
    int r=0,c=0,dir=0;
    for (ll i=0; i<1LL*n*m; ++i) {
        cin >> a[r][c];
        filled[r][c]=true;
        int nr=r+dr[dir],nc=c+dc[dir];
        if (nr<0 || nr>=n || nc<0 || nc>=m || filled[nr][nc]) dir=(dir+1)%4;
        r+=dr[dir];
        c+=dc[dir];
    }
    for (auto& row:a) print(row);
}
