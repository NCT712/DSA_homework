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
    int head=-1, tail=-1;
    function<void(int)> link = [&](int u) {
        if (u<0) return;
        int right=a[u].right;
        link(a[u].left);
        a[u].left=tail;
        if (tail<0) head=u;
        else a[tail].right=u;
        tail=u;
        a[u].right=-1;
        link(right);
    };
    if (!a.empty()) link(0);
    vector<ll> values;
    for (int u=head; u>=0; u=a[u].right) values.push_back(a[u].value);
    print(values);
    values.clear();
    for (int u=tail; u>=0; u=a[u].left) values.push_back(a[u].value);
    print(values);
}
