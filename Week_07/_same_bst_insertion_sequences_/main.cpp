#include <climits>
#include <functional>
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
    auto a=read(n), b=read(n);
    function<bool(int,int,ll,ll)> same = [&](int i,int j,ll lo,ll hi) {
        while (i<n && (a[i]<=lo || a[i]>=hi)) ++i;
        while (j<n && (b[j]<=lo || b[j]>=hi)) ++j;
        if (i==n || j==n) return i==n && j==n;
        if (a[i]!=b[j]) return false;
        return same(i+1,j+1,lo,a[i]) && same(i+1,j+1,a[i],hi);
    };
    cout << same(0,0,LLONG_MIN,LLONG_MAX) << '\n';
}
