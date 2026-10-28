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
    auto a = read(n), b = read(n);
    vector<int> first(2*n+1,-2);
    int delta = n, best = 0;
    first[n] = -1;
    for (int i = 0; i < n; ++i) {
        delta += static_cast<int>(a[i]-b[i]);
        if (first[delta] == -2) first[delta] = i;
        else best = max(best,i-first[delta]);
    }
    cout << best << '\n';
}
