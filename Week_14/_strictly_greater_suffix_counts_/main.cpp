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
    auto a=read(n),keys=a;
    sort(keys.begin(),keys.end());
    keys.erase(unique(keys.begin(),keys.end()),keys.end());
    vector<int> bit(keys.size()+1),answer(n);
    for (int i=n-1; i>=0; --i) {
        size_t rank=static_cast<size_t>(lower_bound(keys.begin(),keys.end(),a[i])-keys.begin())+1;
        int notGreater=0;
        for (size_t j=rank; j>0; j-=j&(-j)) notGreater+=bit[j];
        answer[i]=n-1-i-notGreater;
        for (size_t j=rank; j<bit.size(); j+=j&(-j)) ++bit[j];
    }
    print(answer);
}
