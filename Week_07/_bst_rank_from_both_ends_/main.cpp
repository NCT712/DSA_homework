#include <functional>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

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
    size_t k;
    cin >> k;
    vector<ll> order;
    function<void(int)> visit = [&](int u) {
        if (u<0) return;
        visit(a[u].left);
        order.push_back(a[u].value);
        visit(a[u].right);
    };
    visit(0);
    cout << order[k-1] << ' ' << order[order.size()-k] << '\n';
}
