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
    auto a=read(n);
    if (a.empty()) return 0;
    auto [low,high]=minmax_element(a.begin(),a.end());
    vector<int> next(static_cast<size_t>(*high-*low+1));
    for (ll x:a) ++next[x-*low];
    for (size_t i=1; i<next.size(); ++i) next[i]+=next[i-1];
    vector<ll> result(n);
    for (int i=n-1; i>=0; --i) result[--next[a[i]-*low]]=a[i];
    print(result);
}
