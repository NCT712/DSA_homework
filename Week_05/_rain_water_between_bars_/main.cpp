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
    int l = 0, r = n-1;
    ll left = 0, right = 0, water = 0;
    while (l <= r) {
        if (left <= right) {
            left = max(left,a[l]);
            water += left-a[l++];
        } else {
            right = max(right,a[r]);
            water += right-a[r--];
        }
    }
    cout << water << '\n';
}
