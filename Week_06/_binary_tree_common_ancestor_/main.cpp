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
    int x,y;
    cin >> x >> y;
    function<int(int)> lca = [&](int u) {
        if (u<0 || u==x || u==y) return u;
        int l=lca(a[u].left), r=lca(a[u].right);
        if (l>=0 && r>=0) return u;
        return l>=0 ? l : r;
    };
    cout << lca(0) << '\n';
}
