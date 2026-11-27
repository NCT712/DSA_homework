#include <algorithm>
#include <climits>
#include <functional>
#include <iostream>
#include <queue>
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

    int k;
    cin >> k;
    vector<vector<ll>> lists(k);
    priority_queue<tuple<ll,int,int>,vector<tuple<ll,int,int>>,greater<tuple<ll,int,int>>> heap;
    ll high=LLONG_MIN;
    for (int i=0; i<k; ++i) {
        int n;
        cin >> n;
        lists[i]=read(n);
        heap.emplace(lists[i][0],i,0);
        high=max(high,lists[i][0]);
    }
    ll lo=get<0>(heap.top()), hi=high;
    for (;;) {
        auto [x,i,j]=heap.top();
        heap.pop();
        if (high-x<hi-lo) {
            lo=x;
            hi=high;
        }
        if (static_cast<size_t>(++j)==lists[i].size()) break;
        high=max(high,lists[i][j]);
        heap.emplace(lists[i][j],i,j);
    }
    cout << lo << ' ' << hi << '\n';
}
