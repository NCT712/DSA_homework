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
    while (l<=r && a[l]<=x && x<=a[r]) {
        int i=l;
        if (a[l]!=a[r]) i+=static_cast<int>((x-a[l])*(r-l)/(a[r]-a[l]));
        if (a[i]==x) {
            cout << i << '\n';
            return 0;
        }
        if (a[i]<x) l=i+1;
        else r=i-1;
    }
    cout << -1 << '\n';
}
