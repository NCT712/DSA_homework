#include <functional>
#include <iostream>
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
    function<ll(int)> visit = [&](int u) -> ll {
        if (u<0) return 0;
        ll original=a[u].value;
        a[u].value=visit(a[u].left)+visit(a[u].right);
        return a[u].value+original;
    };
    if (!a.empty()) visit(0);
    vector<ll> output;
    for (auto node:a) output.push_back(node.value);
    print(output);
}
