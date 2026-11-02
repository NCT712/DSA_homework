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
    int target;
    cin >> target;
    queue<int> q;
    if (!a.empty()) q.push(0);
    while (!q.empty()) {
        for (size_t left=q.size(); left>0; --left) {
            int u=q.front();
            q.pop();
            if (u==target) {
                cout << (left>1 ? q.front() : -1) << '\n';
                return 0;
            }
            for (int v:{a[u].left,a[u].right}) if (v>=0) q.push(v);
        }
    }
    cout << -1 << '\n';
}
