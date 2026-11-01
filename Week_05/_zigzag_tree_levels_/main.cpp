#include <algorithm>
#include <iostream>
#include <queue>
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

    auto a = tree();
    if (a.empty()) return 0;
    queue<int> q;
    q.push(0);
    bool backward = false;
    while (!q.empty()) {
        vector<ll> level;
        for (size_t remaining=q.size(); remaining; --remaining) {
            int u=q.front();
            q.pop();
            level.push_back(a[u].value);
            for (int v : {a[u].left,a[u].right}) if (v>=0) q.push(v);
        }
        if (backward) reverse(level.begin(),level.end());
        print(level);
        backward = !backward;
    }
}
