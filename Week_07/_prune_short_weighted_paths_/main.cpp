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
    ll k;
    cin >> k;
    vector<bool> keep(a.size());
    function<bool(int,ll)> visit = [&](int u,ll sum) -> bool {
        if (u<0) return false;
        sum+=a[u].value;
        if (a[u].left<0 && a[u].right<0) return keep[u]=sum>=k;
        bool left=visit(a[u].left,sum), right=visit(a[u].right,sum);
        return keep[u]=left || right;
    };
    vector<ll> result;
    function<void(int)> walk = [&](int u) {
        if (u<0 || !keep[u]) return;
        result.push_back(a[u].value);
        walk(a[u].left);
        walk(a[u].right);
    };
    if (!a.empty()) {
        visit(0,0);
        walk(0);
    }
    print(result);
}
