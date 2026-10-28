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
    auto sums = read(n-1);
    ll pair12;
    cin >> pair12;
    ll first = (sums[0]+sums[1]-pair12)/2;
    vector<ll> a{first};
    for (ll sum : sums) a.push_back(sum-first);
    for (ll i = n; i < static_cast<ll>(n)*(n-1)/2; ++i) {
        ll ignored;
        cin >> ignored;
    }
    print(a);
}
