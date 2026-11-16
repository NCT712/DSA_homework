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
    function<void(int,int)> sortRange = [&](int l,int r) {
        while (r-l>16) {
            int i=l,j=r;
            ll pivot=a[l+(r-l)/2];
            while (i<=j) {
                while (a[i]<pivot) ++i;
                while (a[j]>pivot) --j;
                if (i<=j) swap(a[i++],a[j--]);
            }
            if (j-l<r-i) {
                sortRange(l,j);
                l=i;
            } else {
                sortRange(i,r);
                r=j;
            }
        }
        for (int i=l+1; i<=r; ++i) {
            ll x=a[i];
            int j=i;
            while (j>l && a[j-1]>x) {
                a[j]=a[j-1];
                --j;
            }
            a[j]=x;
        }
    };
    sortRange(0,n-1);
    print(a);
}
