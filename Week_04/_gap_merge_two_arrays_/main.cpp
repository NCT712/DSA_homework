#include <algorithm>
#include <iostream>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;
using ll = long long;

vector<ll> read(int n) {
    vector<ll> values(n);
    for (auto& value : values) cin >> value;
    return values;
}

template<class T>
void print(const vector<T>& values) {
    for (size_t i = 0; i < values.size(); ++i) {
        if (i) cout << ' ';
        cout << values[i];
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    auto a = read(n), b = read(m);
    auto at = [&](int i) -> ll& { return i < n ? a[i] : b[i-n]; };
    for (int gap = n+m; gap > 1;) {
        gap = (gap+1)/2;
        for (int i = 0; i+gap < n+m; ++i)
            if (at(i) > at(i+gap)) swap(at(i), at(i+gap));
    }
    print(a);
    print(b);
}
