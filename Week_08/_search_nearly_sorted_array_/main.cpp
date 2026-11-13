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
    ll x;
    cin >> x;
    int l=0,r=n-1;
    while (l<=r) {
        int m=l+(r-l)/2;
        for (int i=max(l,m-1); i<=min(r,m+1); ++i) if (a[i]==x) {
            cout << i << '\n';
            return 0;
        }
        if (a[m]<x) l=m+2;
        else r=m-2;
    }
    cout << -1 << '\n';
}
