#include <algorithm>
#include <functional>
#include <iostream>
#include <tuple>
#include <utility>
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
    function<void(int,int)> solve = [&](int l,int r) {
        while (l<r) {
            ll pivot=a[l+(r-l)/2];
            int low=l,i=l,high=r;
            while (i<=high) {
                if (a[i]<pivot) swap(a[low++],a[i++]);
                else if (a[i]>pivot) swap(a[i],a[high--]);
                else ++i;
            }
            if (low-l<r-high) {
                solve(l,low-1);
                l=high+1;
            } else {
                solve(high+1,r);
                r=low-1;
            }
        }
    };
    solve(0,n-1);
    print(a);
}
