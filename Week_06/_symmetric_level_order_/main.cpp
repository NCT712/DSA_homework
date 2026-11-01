#include <iostream>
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

    auto a = tree();
    vector<int> level;
    if (!a.empty()) level.push_back(0);
    while (!level.empty()) {
        vector<ll> output;
        for (int i=0,j=static_cast<int>(level.size())-1; i<=j; ++i,--j) {
            output.push_back(a[level[i]].value);
            if (i!=j) output.push_back(a[level[j]].value);
        }
        print(output);
        vector<int> next;
        for (int u:level) for (int v:{a[u].left,a[u].right}) if (v>=0) next.push_back(v);
        level=move(next);
    }
}
