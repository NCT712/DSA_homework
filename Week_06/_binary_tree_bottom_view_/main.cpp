#include <iostream>
#include <map>
#include <queue>
#include <tuple>
#include <utility>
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
    if (a.empty()) return 0;
    map<int,ll> bottom;
    queue<pair<int,int>> q;
    q.push({0,0});
    while (!q.empty()) {
        auto [u,x]=q.front();
        q.pop();
        bottom[x]=a[u].value;
        if (a[u].left>=0) q.push({a[u].left,x-1});
        if (a[u].right>=0) q.push({a[u].right,x+1});
    }
    vector<ll> result;
    for (auto entry:bottom) result.push_back(entry.second);
    print(result);
}
