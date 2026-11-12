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
    ll key;
    cin >> key;
    int l=0,r=n-1;
    while (l<=r) {
        int m=l+(r-l)/2;
        if (a[m]==key) {
            cout << m << '\n';
            return 0;
        }
        bool leftSorted=a[l]<=a[m];
        if (leftSorted ? a[l]<=key && key<a[m] : !(a[m]<key && key<=a[r])) r=m-1;
        else l=m+1;
    }
    cout << -1 << '\n';
}
