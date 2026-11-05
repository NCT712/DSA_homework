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
    vector<int> p(a.size()),depth(a.size());
    function<void(int,int,int)> walk = [&](int u,int parent,int d) {
        if (u<0) return;
        p[u]=parent;
        depth[u]=d;
        walk(a[u].left,u,d+1);
        walk(a[u].right,u,d+1);
    };
    walk(0,-1,0);
    int distance=0;
    while (x!=y) {
        if (depth[x]>=depth[y]) x=p[x];
        else y=p[y];
        ++distance;
    }
    cout << distance << '\n';
}
