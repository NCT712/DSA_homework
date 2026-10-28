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
    ll k;
    cin >> k;
    sort(a.begin(),a.end());
    for (int i = 0; i+2 < n; ++i) {
        int l = i+1, r = n-1;
        while (l < r) {
            ll sum = a[i]+a[l]+a[r];
            if (sum == k) {
                cout << a[i] << ' ' << a[l] << ' ' << a[r] << '\n';
                return 0;
            }
            if (sum < k) ++l;
            else --r;
        }
    }
    cout << -1 << '\n';
}
