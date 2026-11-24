#include <algorithm>
#include <iostream>
#include <tuple>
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
    auto values=read(n);
    auto popOrder = [&](bool ascending) {
        auto a=values;
        auto above = [&](ll x,ll y) { return ascending ? x<y : x>y; };
        auto sift = [&](int i,int size) {
            while (2LL*i+1<size) {
                int child=2*i+1;
                if (child+1<size && above(a[child+1],a[child])) ++child;
                if (!above(a[child],a[i])) break;
                swap(a[i],a[child]);
                i=child;
            }
        };
        for (int i=n/2-1; i>=0; --i) sift(i,n);
        vector<ll> result;
        for (int end=n-1; end>=0; --end) {
            result.push_back(a[0]);
            swap(a[0],a[end]);
            sift(0,end);
        }
        print(result);
    };
    popOrder(true);
    popOrder(false);
}
