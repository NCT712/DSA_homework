#include <algorithm>
#include <iostream>
#include <tuple>
#include <unordered_map>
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
    ll k;
    cin >> k;
    unordered_map<ll,pair<int,int>> pairs;
    for (int i = 2; i+1 < n; ++i) {
        for (int j = 0; j+1 < i; ++j) pairs.emplace(a[j]+a[i-1],make_pair(j,i-1));
        for (int j = i+1; j < n; ++j) {
            auto found = pairs.find(k-a[i]-a[j]);
            if (found == pairs.end()) continue;
            auto [x,y] = found->second;
            cout << a[x] << ' ' << a[y] << ' ' << a[i] << ' ' << a[j] << '\n';
            return 0;
        }
    }
    cout << -1 << '\n';
}
