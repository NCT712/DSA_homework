#include <iostream>
#include <tuple>
#include <unordered_map>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    unordered_map<ll, vector<int>> seen{{0,{-1}}};
    ll sum = 0;
    for (int i = 0; i < n; ++i) {
        ll x;
        cin >> x;
        sum += x;
        for (int j : seen[sum]) cout << j+1 << ' ' << i << '\n';
        seen[sum].push_back(i);
    }
}
