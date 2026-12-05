#include <functional>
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
    vector<ll> path;
    function<void(int,int)> walk = [&](int r,int c) {
        path.push_back(a[r][c]);
        if (r==n-1 && c==m-1) print(path);
        else {
            if (r+1<n) walk(r+1,c);
            if (c+1<m) walk(r,c+1);
        }
        path.pop_back();
    };
    walk(0,0);
}
