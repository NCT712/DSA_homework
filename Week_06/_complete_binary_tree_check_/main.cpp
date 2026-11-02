#include <iostream>
#include <queue>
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
    if (a.empty()) {
        cout << 1 << '\n';
        return 0;
    }
    queue<int> q;
    q.push(0);
    bool gap=false;
    while (!q.empty()) {
        int u=q.front();
        q.pop();
        for (int v:{a[u].left,a[u].right}) {
            if (v<0) gap=true;
            else if (gap) {
                cout << 0 << '\n';
                return 0;
            } else q.push(v);
        }
    }
    cout << 1 << '\n';
}
