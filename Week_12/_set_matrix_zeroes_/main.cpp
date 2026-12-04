#include <algorithm>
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
    bool row=count(a[0].begin(),a[0].end(),0)>0,col=false;
    for (int r=0; r<n; ++r) col=col || a[r][0]==0;
    for (int r=1; r<n; ++r) for (int c=1; c<m; ++c)
        if (a[r][c]==0) a[r][0]=a[0][c]=0;
    for (int r=1; r<n; ++r) for (int c=1; c<m; ++c)
        if (!a[r][0] || !a[0][c]) a[r][c]=0;
    if (row) fill(a[0].begin(),a[0].end(),0);
    if (col) for (int r=0; r<n; ++r) a[r][0]=0;
    for (auto& values:a) print(values);
}
