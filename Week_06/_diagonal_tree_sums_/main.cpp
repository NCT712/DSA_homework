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
    vector<ll> totals;
    function<void(int,size_t)> visit = [&](int u,size_t d) {
        if (u<0) return;
        if (d==totals.size()) totals.push_back(0);
        totals[d]+=a[u].value;
        visit(a[u].left,d+1);
        visit(a[u].right,d);
    };
    if (!a.empty()) visit(0,0);
    print(totals);
}
