#include <algorithm>
#include <functional>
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

    int n, k;
    cin >> n >> k;
    auto a = read(n);
    sort(a.begin(), a.end());
    vector<ll> chosen;
    function<void(int,int)> visit = [&](int start, int remaining) {
        if (!remaining) {
            print(chosen);
            return;
        }
        for (int i = start; i+remaining <= n; ++i) {
            if (i > start && a[i] == a[i-1]) continue;
            chosen.push_back(a[i]);
            visit(i+1, remaining-1);
            chosen.pop_back();
        }
    };
    visit(0,k);
}
