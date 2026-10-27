#include <algorithm>
#include <iostream>
#include <tuple>
#include <utility>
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
    ll low = a[0], high = low, best = low;
    for (int i = 1; i < n; ++i) {
        ll x = a[i];
        if (x < 0) swap(low,high);
        low = min(x,low*x);
        high = max(x,high*x);
        best = max(best,high);
    }
    cout << best << '\n';
}
