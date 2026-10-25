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
    ll hi = 0, lo = 0, best = a[0], worst = a[0], sum = 0;
    for (ll x : a) {
        hi = max(x, hi+x);
        lo = min(x, lo+x);
        best = max(best, hi);
        worst = min(worst, lo);
        sum += x;
    }
    cout << (best < 0 ? best : max(best, sum-worst)) << '\n';
}
