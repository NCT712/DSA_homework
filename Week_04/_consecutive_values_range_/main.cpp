#include <algorithm>
#include <iostream>
#include <tuple>
#include <unordered_set>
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
    int best = 0;
    for (int i = 0; i < n; ++i) {
        unordered_set<ll> seen;
        ll lo = a[i], hi = a[i];
        for (int j = i; j < n && seen.insert(a[j]).second; ++j) {
            lo = min(lo, a[j]);
            hi = max(hi, a[j]);
            if (hi-lo == j-i) best = max(best, j-i+1);
        }
    }
    cout << best << '\n';
}
