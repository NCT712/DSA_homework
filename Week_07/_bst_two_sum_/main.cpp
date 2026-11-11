#include <iostream>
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
    ll target;
    cin >> target;
    vector<int> asc,desc;
    auto push = [&](vector<int>& path,int u,bool ascending) {
        while (u>=0) {
            path.push_back(u);
            u=ascending ? a[u].left : a[u].right;
        }
    };
    int start=a.empty() ? -1 : 0;
    push(asc,start,true);
    push(desc,start,false);
    while (!asc.empty() && !desc.empty() && asc.back()!=desc.back()) {
        int l=asc.back(), r=desc.back();
        ll sum=a[l].value+a[r].value;
        if (sum==target) {
            cout << a[l].value << ' ' << a[r].value << '\n';
            return 0;
        }
        if (sum<target) {
            asc.pop_back();
            push(asc,a[l].right,true);
        } else {
            desc.pop_back();
            push(desc,a[r].left,false);
        }
    }
    cout << "NONE\n";
}
