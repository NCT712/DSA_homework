#include <iostream>
#include <queue>
#include <tuple>
#include <utility>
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
    queue<pair<int,int>> q;
    auto preserve = [&](int r,int c) {
        if (r>=0 && r<n && c>=0 && c<m && a[r][c]==0) {
            a[r][c]=2;
            q.push({r,c});
        }
    };
    for (int r=0; r<n; ++r) {
        preserve(r,0);
        preserve(r,m-1);
    }
    for (int c=0; c<m; ++c) {
        preserve(0,c);
        preserve(n-1,c);
    }
    while (!q.empty()) {
        auto [r,c]=q.front();
        q.pop();
        preserve(r-1,c);
        preserve(r+1,c);
        preserve(r,c-1);
        preserve(r,c+1);
    }
    for (auto& row:a) {
        for (ll& x:row) x=x==2 ? 0 : 1;
        print(row);
    }
}
