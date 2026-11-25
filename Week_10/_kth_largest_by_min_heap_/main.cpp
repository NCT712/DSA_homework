#include <functional>
#include <iostream>
#include <queue>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,k;
    cin >> n >> k;
    priority_queue<ll,vector<ll>,greater<ll>> heap;
    for (int i=0; i<n; ++i) {
        ll x;
        cin >> x;
        heap.push(x);
        if (heap.size()>static_cast<size_t>(k)) heap.pop();
    }
    cout << heap.top() << '\n';
}
