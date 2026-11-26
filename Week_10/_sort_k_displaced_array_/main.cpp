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

    int n,k;
    cin >> n >> k;
    auto a=read(n);
    priority_queue<ll,vector<ll>,greater<ll>> heap;
    int out=0;
    for (ll x:a) {
        heap.push(x);
        if (heap.size()>static_cast<size_t>(k)) {
            a[out++]=heap.top();
            heap.pop();
        }
    }
    while (!heap.empty()) {
        a[out++]=heap.top();
        heap.pop();
    }
    print(a);
}
