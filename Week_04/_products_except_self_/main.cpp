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

    int n;
    cin >> n;
    auto a = read(n);
    vector<ll> result(n);
    ll prefix = 1, suffix = 1;
    for (int i = 0; i < n; ++i) {
        result[i] = prefix;
        if (i+1 < n) prefix *= a[i];
    }
    for (int i = n-1; i >= 0; --i) {
        result[i] *= suffix;
        if (i) suffix *= a[i];
    }
    print(result);
}
