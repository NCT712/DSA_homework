#include <algorithm>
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
    vector<pair<int,int>> pending;
    if (n>1) pending.emplace_back(0,n-1);
    while (!pending.empty()) {
        auto [l,r]=pending.back();
        pending.pop_back();
        ll pivot=a[l+(r-l)/2];
        int i=l,j=r;
        while (i<=j) {
            while (a[i]<pivot) ++i;
            while (a[j]>pivot) --j;
            if (i<=j) swap(a[i++],a[j--]);
        }
        if (l<j) pending.emplace_back(l,j);
        if (i<r) pending.emplace_back(i,r);
    }
    print(a);
}
