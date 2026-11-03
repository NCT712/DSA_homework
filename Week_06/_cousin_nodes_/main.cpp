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
    vector<int> parent(a.size()),depth(a.size());
    function<void(int,int,int)> dfs = [&](int u,int p,int d) {
        if (u<0) return;
        parent[u]=p;
        depth[u]=d;
        dfs(a[u].left,u,d+1);
        dfs(a[u].right,u,d+1);
    };
    dfs(0,-1,0);
    cout << (depth[x]==depth[y] && parent[x]!=parent[y]) << '\n';
}
