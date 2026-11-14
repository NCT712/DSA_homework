#include <algorithm>
#include <iostream>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    ll lo,hi;
    cin >> lo;
    if (n%2) hi=lo;
    else {
        cin >> hi;
        if (lo>hi) swap(lo,hi);
    }
    for (int rest=n-(n%2 ? 1 : 2); rest>0; rest-=2) {
        ll a,b;
        cin >> a >> b;
        if (a>b) swap(a,b);
        lo=min(lo,a);
        hi=max(hi,b);
    }
    cout << lo << ' ' << hi << '\n';
}
