#include <algorithm>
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
    auto a=read(n);
    struct Range { ll sum,prefix,suffix,best; };
    function<Range(int,int)> solve = [&](int l,int r) -> Range {
        if (l+1==r) return {a[l],a[l],a[l],a[l]};
        int m=l+(r-l)/2;
        auto x=solve(l,m), y=solve(m,r);
        return {x.sum+y.sum,max(x.prefix,x.sum+y.prefix),
                max(y.suffix,y.sum+x.suffix),max({x.best,y.best,x.suffix+y.prefix})};
    };
    cout << solve(0,n).best << '\n';
}
