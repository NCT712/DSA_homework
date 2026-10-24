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
    ll sum = a[0], best = sum;
    int start = 0, left = 0, right = 0;
    for (int i = 1; i < n; ++i) {
        if (sum < 0) {
            sum = 0;
            start = i;
        }
        sum += a[i];
        if (sum > best) {
            best = sum;
            left = start;
            right = i;
        }
    }
    cout << left << ' ' << right << ' ' << best << '\n';
}
