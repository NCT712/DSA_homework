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
    vector<ll> buffer(n);
    for (size_t width=1; width<a.size(); width*=2) {
        for (size_t l=0; l<a.size(); l+=2*width) {
            size_t m=min(l+width,a.size()),r=min(l+2*width,a.size());
            merge(a.begin()+l,a.begin()+m,a.begin()+m,a.begin()+r,buffer.begin()+l);
        }
        a.swap(buffer);
    }
    print(a);
}
