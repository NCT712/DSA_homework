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

    int n, k;
    cin >> n >> k;
    auto a = read(n);
    int left = 0, zeros = 0, best = 0;
    for (int i = 0; i < n; ++i) {
        zeros += a[i] == 0;
        while (zeros > k) zeros -= a[left++] == 0;
        best = max(best, i-left+1);
    }
    cout << best << '\n';
}
