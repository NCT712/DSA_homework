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

    int n,m;
    cin >> n >> m;
    auto a = read(n), b = read(m);
    int i = 0, j = 0;
    ll left = 0, right = 0, best = 0;
    while (i < n && j < m) {
        if (a[i] < b[j]) left += a[i++];
        else if (a[i] > b[j]) right += b[j++];
        else {
            best += max(left,right)+a[i];
            ++i;
            ++j;
            left = right = 0;
        }
    }
    while (i < n) left += a[i++];
    while (j < m) right += b[j++];
    cout << best+max(left,right) << '\n';
}
