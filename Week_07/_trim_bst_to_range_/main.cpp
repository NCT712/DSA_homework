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
    ll lo,hi;
    cin >> lo >> hi;
    vector<ll> result;
    function<void(int)> visit = [&](int u) {
        if (u<0) return;
        if (a[u].value>=lo && a[u].value<=hi) result.push_back(a[u].value);
        if (a[u].value>lo) visit(a[u].left);
        if (a[u].value<hi) visit(a[u].right);
    };
    if (!a.empty()) visit(0);
    print(result);
}
