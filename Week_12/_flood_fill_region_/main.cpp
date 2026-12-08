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

    int n,m,r,c;
    ll color;
    cin >> n >> m;
    auto a=matrix(n,m);
    cin >> r >> c >> color;
    ll original=a[r][c];
    if (original!=color) {
        queue<pair<int,int>> q;
        auto mark = [&](int x,int y) {
            if (x>=0 && x<n && y>=0 && y<m && a[x][y]==original) {
                a[x][y]=color;
                q.push({x,y});
            }
        };
        mark(r,c);
        while (!q.empty()) {
            auto [x,y]=q.front();
            q.pop();
            mark(x+1,y);
            mark(x-1,y);
            mark(x,y+1);
            mark(x,y-1);
        }
    }
    for (auto& row:a) print(row);
}
