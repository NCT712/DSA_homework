#include <algorithm>
#include <cstdint>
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
    uint64_t sum = 0, first = 0;
    for (ll x : a) sum ^= static_cast<uint64_t>(x);
    uint64_t bit = sum & (0-sum);
    for (ll x : a) if (static_cast<uint64_t>(x) & bit) first ^= static_cast<uint64_t>(x);
    uint64_t second = sum^first;
    cout << min(first,second) << ' ' << max(first,second) << '\n';
}
