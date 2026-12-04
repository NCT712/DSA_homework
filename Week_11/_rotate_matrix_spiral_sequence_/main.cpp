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
    vector<pair<int,int>> path;
    int top=0,bottom=n-1,left=0,right=m-1;
    while (top<=bottom && left<=right) {
        for (int c=left; c<=right; ++c) path.emplace_back(top,c);
        ++top;
        for (int r=top; r<=bottom; ++r) path.emplace_back(r,right);
        --right;
        if (top<=bottom) {
            for (int c=right; c>=left; --c) path.emplace_back(bottom,c);
            --bottom;
        }
        if (left<=right) {
            for (int r=bottom; r>=top; --r) path.emplace_back(r,left);
            ++left;
        }
    }
    if (!path.empty()) {
        ll carry=a[path.back().first][path.back().second];
        for (auto [r,c]:path) swap(carry,a[r][c]);
    }
    for (auto& row:a) print(row);
}
