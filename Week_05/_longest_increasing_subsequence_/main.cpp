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
    vector<ll> tails;
    for (ll x : a) {
        auto position = lower_bound(tails.begin(),tails.end(),x);
        if (position == tails.end()) tails.push_back(x);
        else *position = x;
    }
    cout << tails.size() << '\n';
}
