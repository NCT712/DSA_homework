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
    auto a=read(n);
    auto sift = [&](int u,int size) {
        while (2LL*u+1<size) {
            int child=2*u+1;
            if (child+1<size && a[child+1]>a[child]) ++child;
            if (a[u]>=a[child]) break;
            swap(a[u],a[child]);
            u=child;
        }
    };
    for (int i=n/2-1; i>=0; --i) sift(i,n);
    for (int i=n-1; i>0; --i) {
        swap(a[0],a[i]);
        sift(0,i);
    }
    print(a);
}
