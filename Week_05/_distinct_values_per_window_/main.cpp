#include <iostream>
#include <tuple>
#include <unordered_map>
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
    auto a = read(n);
    unordered_map<ll,int> count;
    vector<int> result;
    for (int i = 0; i < n; ++i) {
        if (i >= k && --count[a[i-k]] == 0) count.erase(a[i-k]);
        ++count[a[i]];
        if (i+1 >= k) result.push_back(static_cast<int>(count.size()));
    }
    print(result);
}
