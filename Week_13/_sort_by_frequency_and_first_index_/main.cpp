#include <algorithm>
#include <iostream>
#include <tuple>
#include <unordered_map>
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
    unordered_map<ll,pair<int,int>> stats;
    vector<ll> values;
    for (int i=0; i<n; ++i) {
        auto [entry,newValue]=stats.emplace(a[i],make_pair(0,i));
        if (newValue) values.push_back(a[i]);
        ++entry->second.first;
    }
    sort(values.begin(),values.end(),[&](ll x,ll y) {
        auto [cx,ix]=stats.at(x);
        auto [cy,iy]=stats.at(y);
        return cx!=cy ? cx>cy : ix<iy;
    });
    vector<ll> result;
    for (ll x:values) for (int i=0; i<stats.at(x).first; ++i) result.push_back(x);
    print(result);
}
