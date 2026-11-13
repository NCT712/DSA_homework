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
    int l=0,r=n-1;
    while (l<r) {
        int m=l+(r-l)/2;
        if (a[m]<a[m+1]) l=m+1;
        else r=m;
    }
    cout << l << '\n';
}
