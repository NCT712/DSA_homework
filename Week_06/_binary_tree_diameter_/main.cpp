#include <algorithm>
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
    int diameter=0;
    function<int(int)> height = [&](int u) {
        if (u<0) return 0;
        int l=height(a[u].left), r=height(a[u].right);
        diameter=max(diameter,l+r);
        return max(l,r)+1;
    };
    if (!a.empty()) height(0);
    cout << diameter << '\n';
}
