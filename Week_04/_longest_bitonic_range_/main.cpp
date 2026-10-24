#include <algorithm>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

vector<ll> read(int n) {
    vector<ll> values(n);
    for (auto& value : values) cin >> value;
    return values;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    auto a = read(n);
    vector<int> up(n,1);
    for (int i = 1; i < n; ++i) if (a[i] > a[i-1]) up[i] = up[i-1]+1;
    int down = 0, best = 0;
    for (int i = n-1; i >= 0; --i) {
        down = i+1<n && a[i]>a[i+1] ? down+1 : 1;
        best = max(best, up[i]+down-1);
    }
    cout << best << '\n';
}
