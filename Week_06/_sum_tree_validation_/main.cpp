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
    bool valid=true;
    function<ll(int)> sum = [&](int u) -> ll {
        if (u<0) return 0;
        ll descendants=sum(a[u].left)+sum(a[u].right);
        if ((a[u].left>=0 || a[u].right>=0) && a[u].value!=descendants) valid=false;
        return descendants+a[u].value;
    };
    if (!a.empty()) sum(0);
    cout << valid << '\n';
}
