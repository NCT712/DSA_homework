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
    function<void(int,int)> order = [&](int l,int r) {
        while (l<r) {
            ll pivot=a[l+(r-l)/2];
            int i=l-1,j=r+1;
            for (;;) {
                do { ++i; } while (a[i]<pivot);
                do { --j; } while (a[j]>pivot);
                if (i>=j) break;
                swap(a[i],a[j]);
            }
            if (j-l<r-j-1) {
                order(l,j);
                l=j+1;
            } else {
                order(j+1,r);
                r=j;
            }
        }
    };
    order(0,n-1);
    print(a);
}
