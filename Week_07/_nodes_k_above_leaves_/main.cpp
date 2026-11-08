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
    size_t k;
    cin >> k;
    vector<int> path, result;
    vector<bool> marked(a.size());
    function<void(int)> dfs = [&](int u) {
        if (u<0) return;
        path.push_back(u);
        if (a[u].left<0 && a[u].right<0 && k<path.size()) marked[path[path.size()-1-k]]=true;
        dfs(a[u].left);
        dfs(a[u].right);
        path.pop_back();
    };
    if (!a.empty()) dfs(0);
    for (size_t i=0; i<a.size(); ++i) if (marked[i]) result.push_back(static_cast<int>(i));
    print(result);
}
