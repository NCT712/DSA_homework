#include <iostream>
#include <string>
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
    ll x;
    cin >> x;
    int floor=-1, ceil=-1;
    for (int u=a.empty() ? -1 : 0; u>=0;) {
        if (a[u].value<=x) floor=u;
        if (a[u].value>=x) ceil=u;
        if (a[u].value==x) break;
        u=x<a[u].value ? a[u].left : a[u].right;
    }
    cout << (floor<0 ? "NONE" : to_string(a[floor].value)) << ' '
         << (ceil<0 ? "NONE" : to_string(a[ceil].value)) << '\n';
}
