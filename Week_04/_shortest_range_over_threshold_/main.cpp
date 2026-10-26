#include <algorithm>
#include <deque>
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
    ll k;
    cin >> n >> k;
    auto a = read(n);
    vector<ll> sum(n+1);
    for (int i = 0; i < n; ++i) sum[i+1] = sum[i]+a[i];
    deque<int> q;
    int best = n+1;
    for (int i = 0; i <= n; ++i) {
        while (!q.empty() && sum[i]-sum[q.front()] > k) {
            best = min(best, i-q.front());
            q.pop_front();
        }
        while (!q.empty() && sum[i] <= sum[q.back()]) q.pop_back();
        q.push_back(i);
    }
    cout << (best > n ? -1 : best) << '\n';
}
