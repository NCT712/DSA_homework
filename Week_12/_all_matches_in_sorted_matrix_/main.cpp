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
    ll x;
    cin >> x;
    int smaller=m,notGreater=m;
    for (int r=0; r<n; ++r) {
        while (smaller>0 && a[r][smaller-1]>=x) --smaller;
        while (notGreater>0 && a[r][notGreater-1]>x) --notGreater;
        for (int c=smaller; c<notGreater; ++c) cout << r << ' ' << c << '\n';
    }
}
