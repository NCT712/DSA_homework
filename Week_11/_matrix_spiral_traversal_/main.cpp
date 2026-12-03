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
    vector<ll> order;
    int top=0,bottom=n-1,left=0,right=m-1;
    while (top<=bottom && left<=right) {
        for (int c=left; c<=right; ++c) order.push_back(a[top][c]);
        ++top;
        for (int r=top; r<=bottom; ++r) order.push_back(a[r][right]);
        --right;
        if (top<=bottom) {
            for (int c=right; c>=left; --c) order.push_back(a[bottom][c]);
            --bottom;
        }
        if (left<=right) {
            for (int r=bottom; r>=top; --r) order.push_back(a[r][left]);
            ++left;
        }
    }
    print(order);
}
