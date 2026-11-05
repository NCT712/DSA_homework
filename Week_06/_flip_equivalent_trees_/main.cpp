#include <algorithm>
#include <functional>
#include <iostream>
#include <map>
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

    auto a=tree(), b=tree();
    map<tuple<ll,int,int>,int> codes;
    function<int(const vector<Node>&,int)> id = [&](const vector<Node>& t,int u) {
        if (u<0) return 0;
        int l=id(t,t[u].left), r=id(t,t[u].right);
        if (l>r) swap(l,r);
        return codes.emplace(make_tuple(t[u].value,l,r),static_cast<int>(codes.size())+1).first->second;
    };
    int x=id(a,a.empty() ? -1 : 0), y=id(b,b.empty() ? -1 : 0);
    cout << (x==y) << '\n';
}
