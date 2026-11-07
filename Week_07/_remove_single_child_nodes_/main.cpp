#include <algorithm>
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
    function<int(int)> prune = [&](int u) {
        if (u<0) return -1;
        int l=prune(a[u].left), r=prune(a[u].right);
        a[u].left=l;
        a[u].right=r;
        if ((l<0)!=(r<0)) return max(l,r);
        return u;
    };
    vector<ll> values;
    function<void(int)> visit = [&](int u) {
        if (u<0) return;
        values.push_back(a[u].value);
        visit(a[u].left);
        visit(a[u].right);
    };
    if (!a.empty()) visit(prune(0));
    print(values);
}
