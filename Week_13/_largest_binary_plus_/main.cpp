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
    vector<vector<int>> arm(n,vector<int>(m,INT_MAX));
    for (int r=0; r<n; ++r) {
        int run=0;
        for (int c=0; c<m; ++c) {
            run=a[r][c] ? run+1 : 0;
            arm[r][c]=run;
        }
        run=0;
        for (int c=m-1; c>=0; --c) {
            run=a[r][c] ? run+1 : 0;
            arm[r][c]=min(arm[r][c],run);
        }
    }
    int best=0;
    for (int c=0; c<m; ++c) {
        int run=0;
        for (int r=0; r<n; ++r) {
            run=a[r][c] ? run+1 : 0;
            arm[r][c]=min(arm[r][c],run);
        }
        run=0;
        for (int r=n-1; r>=0; --r) {
            run=a[r][c] ? run+1 : 0;
            best=max(best,min(arm[r][c],run));
        }
    }
    cout << (best ? 4*(best-1)+1 : 0) << '\n';
}
