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
    for (int start=n/2-1; start>=0; --start) {
        int i=start;
        while (2LL*i+1<n) {
            int child=2*i+1;
            if (child+1<n && a[child+1]<a[child]) ++child;
            if (a[i]<=a[child]) break;
            swap(a[i],a[child]);
            i=child;
        }
    }
    print(a);
}
