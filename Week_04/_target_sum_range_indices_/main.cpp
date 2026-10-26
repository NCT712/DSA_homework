#include <algorithm>
#include <iostream>
#include <tuple>
#include <unordered_map>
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
    ll k, sum = 0;
    cin >> k;
    unordered_map<ll,int> first{{0,-1}};
    for (int i = 0; i < n; ++i) {
        sum += a[i];
        auto j = first.find(sum-k);
        if (j != first.end()) {
            cout << j->second+1 << ' ' << i << '\n';
            return 0;
        }
        first.emplace(sum,i);
    }
    cout << -1 << '\n';
}
