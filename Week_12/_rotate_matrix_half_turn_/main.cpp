#include <algorithm>
#include <iostream>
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
    for (ll i=0; i<1LL*n*m/2; ++i) {
        int r=static_cast<int>(i/m),c=static_cast<int>(i%m);
        swap(a[r][c],a[n-1-r][m-1-c]);
    }
    for (auto& row:a) print(row);
}
