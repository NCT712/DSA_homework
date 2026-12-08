#include <iostream>
#include <tuple>
#include <utility>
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
    int islands=0;
    vector<pair<int,int>> stack;
    for (int r=0; r<n; ++r) for (int c=0; c<m; ++c) if (a[r][c]) {
        ++islands;
        a[r][c]=0;
        stack.push_back({r,c});
        while (!stack.empty()) {
            auto [x,y]=stack.back();
            stack.pop_back();
            for (int dr=-1; dr<=1; ++dr) for (int dc=-1; dc<=1; ++dc) {
                int i=x+dr,j=y+dc;
                if (i>=0 && i<n && j>=0 && j<m && a[i][j]) {
                    a[i][j]=0;
                    stack.push_back({i,j});
                }
            }
        }
    }
    cout << islands << '\n';
}
