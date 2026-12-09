#include <algorithm>
#include <iostream>
#include <tuple>
#include <unordered_map>
#include <unordered_set>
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

    int n,m;
    cin >> n >> m;
    unordered_map<ll,int> count;
    for (int r=0; r<n; ++r) {
        auto row=read(m);
        unordered_set<ll> present(row.begin(),row.end());
        for (ll x:present) ++count[x];
    }
    vector<ll> result;
    for (auto [x,times]:count) if (times==n) result.push_back(x);
    sort(result.begin(),result.end());
    print(result);
}
