#include <algorithm>
#include <iostream>
#include <tuple>
#include <utility>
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
    ll x,y;
    cin >> x >> y;
    if (x>y) swap(x,y);
    for (int u=0; u>=0;) {
        ll value=a[u].value;
        if (y<value) u=a[u].left;
        else if (x>value) u=a[u].right;
        else {
            cout << value << '\n';
            break;
        }
    }
}
