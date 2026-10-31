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
    auto a = read(n);
    vector<ll> hi(n),lo(n);
    ll mx = 0, mn = 0;
    for (int i = 0; i < n; ++i) {
        mx = max(a[i],mx+a[i]);
        mn = min(a[i],mn+a[i]);
        hi[i] = i ? max(hi[i-1],mx) : mx;
        lo[i] = i ? min(lo[i-1],mn) : mn;
    }
    mx = mn = 0;
    ll rightHi = a.back(), rightLo = a.back(), answer = 0;
    for (int i = n-1; i > 0; --i) {
        mx = max(a[i],mx+a[i]);
        mn = min(a[i],mn+a[i]);
        rightHi = max(rightHi,mx);
        rightLo = min(rightLo,mn);
        answer = max({answer,hi[i-1]-rightLo,rightHi-lo[i-1]});
    }
    cout << answer << '\n';
}
