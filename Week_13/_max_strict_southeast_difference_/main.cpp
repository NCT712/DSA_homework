#include <algorithm>
#include <climits>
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
    ll best=LLONG_MIN;
    for (int r=n-1; r>=0; --r) for (int c=m-1; c>=0; --c) {
        if (r+1<n && c+1<m) best=max(best,a[r+1][c+1]-a[r][c]);
        if (r+1<n) a[r][c]=max(a[r][c],a[r+1][c]);
        if (c+1<m) a[r][c]=max(a[r][c],a[r][c+1]);
    }
    cout << best << '\n';
}
