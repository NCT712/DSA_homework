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
    auto a=read(n);
    for (auto i=a.begin(); i!=a.end();) {
        auto end=upper_bound(i,a.end(),*i);
        cout << *i << ' ' << end-i << '\n';
        i=end;
    }
}
