#include <iostream>
#include <stack>
#include <tuple>
#include <utility>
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
    vector<ll> output;
    stack<pair<int,bool>> pending;
    if (!a.empty()) pending.push({0,false});
    while (!pending.empty()) {
        auto [u,expanded]=pending.top();
        pending.pop();
        if (expanded) output.push_back(a[u].value);
        else {
            pending.push({u,true});
            if (a[u].right>=0) pending.push({a[u].right,false});
            if (a[u].left>=0) pending.push({a[u].left,false});
        }
    }
    print(output);
}
