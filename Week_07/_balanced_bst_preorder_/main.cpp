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
    sort(a.begin(),a.end());
    vector<ll> output;
    function<void(int,int)> build = [&](int l,int r) {
        if (l>=r) return;
        int m=l+(r-l)/2;
        output.push_back(a[m]);
        build(l,m);
        build(m+1,r);
    };
    build(0,n);
    print(output);
}
