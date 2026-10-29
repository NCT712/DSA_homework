#include <algorithm>
#include <climits>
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
    int neg = 0, nonzero = 0;
    ll omit = LLONG_MIN;
    for (ll x : a) {
        nonzero += x != 0;
        if (x < 0) {
            ++neg;
            omit = max(omit,x);
        }
    }
    if (!nonzero || (nonzero == 1 && neg && n > 1)) {
        cout << 0 << '\n';
        return 0;
    }
    bool skip = neg%2 && nonzero>1;
    ll product = 1;
    for (ll x : a) {
        if (skip && x == omit) skip = false;
        else if (x) product *= x;
    }
    cout << product << '\n';
}
