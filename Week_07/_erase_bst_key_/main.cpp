#include <functional>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

template<class T>
void print(const vector<T>& values) {
    for (size_t i = 0; i < values.size(); ++i) {
        if (i) cout << ' ';
        cout << values[i];
    }
    cout << '\n';
}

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
    ll key;
    cin >> key;
    function<int(int,ll)> erase = [&](int u,ll x) {
        if (u<0) return -1;
        auto& node=a[u];
        if (x<node.value) node.left=erase(node.left,x);
        else if (x>node.value) node.right=erase(node.right,x);
        else {
            if (node.left<0) return node.right;
            if (node.right<0) return node.left;
            int successor=node.right;
            while (a[successor].left>=0) successor=a[successor].left;
            node.value=a[successor].value;
            node.right=erase(node.right,node.value);
        }
        return u;
    };
    vector<ll> result;
    function<void(int)> visit = [&](int u) {
        if (u<0) return;
        visit(a[u].left);
        result.push_back(a[u].value);
        visit(a[u].right);
    };
    if (!a.empty()) visit(erase(0,key));
    print(result);
}
