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

    int k;
    cin >> k;
    vector<vector<ll>> lists(k);
    priority_queue<tuple<ll,int,int>,vector<tuple<ll,int,int>>,greater<tuple<ll,int,int>>> heap;
    for (int i=0; i<k; ++i) {
        int n;
        cin >> n;
        lists[i]=read(n);
        if (n) heap.emplace(lists[i][0],i,0);
    }
    vector<ll> output;
    while (!heap.empty()) {
        auto [x,i,j]=heap.top();
        heap.pop();
        output.push_back(x);
        if (static_cast<size_t>(++j)<lists[i].size()) heap.emplace(lists[i][j],i,j);
    }
    print(output);
}
