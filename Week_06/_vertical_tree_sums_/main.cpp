#include <functional>
#include <iostream>
#include <map>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

template<class T>
void print(const vector<T>& values) {
    for (size_t i = 0; i < values.size(); ++i) {
        if (i) cout << ' ';
        cout << values[i];
    }
    cout << '\n';
}

struct Node {
    ll value;
    int left, right;
};

vector<Node> tree() {
    int n;
    cin >> n;
    vector<Node> nodes(n);
    for (auto& node : nodes) cin >> node.value >> node.left >> node.right;
    return nodes;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    auto a=tree();
    map<int,ll> sums;
    function<void(int,int)> walk = [&](int u,int col) {
        if (u<0) return;
        sums[col]+=a[u].value;
        walk(a[u].left,col-1);
        walk(a[u].right,col+1);
    };
    if (!a.empty()) walk(0,0);
    vector<ll> result;
    for (auto entry:sums) result.push_back(entry.second);
    print(result);
}
