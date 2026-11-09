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
    ll x;
    cin >> x;
    int best=-1;
    for (int u=a.empty() ? -1 : 0; u>=0;) {
        if (a[u].value<x) {
            best=u;
            u=a[u].right;
        } else u=a[u].left;
    }
    if (best<0) cout << "NONE\n";
    else cout << a[best].value << '\n';
}
