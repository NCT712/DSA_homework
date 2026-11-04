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

    auto a=tree(), b=tree();
    function<bool(int,int)> same = [&](int u,int v) {
        if (u<0 || v<0) return u==v;
        return a[u].value==b[v].value && same(a[u].left,b[v].left) && same(a[u].right,b[v].right);
    };
    bool found=b.empty();
    for (size_t i=0; i<a.size() && !found; ++i) found=same(static_cast<int>(i),0);
    cout << found << '\n';
}
