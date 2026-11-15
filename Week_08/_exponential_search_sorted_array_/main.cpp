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
    auto a=read(n);
    ll key;
    cin >> key;
    size_t bound=1;
    while (bound<a.size() && a[bound]<key) bound*=2;
    auto begin=a.begin()+min(bound/2,a.size());
    auto end=a.begin()+min(bound+1,a.size());
    auto hit=lower_bound(begin,end,key);
    cout << (hit!=end && *hit==key ? hit-a.begin() : -1) << '\n';
}
