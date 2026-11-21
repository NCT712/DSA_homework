#include <algorithm>
#include <functional>
#include <iostream>
#include <numeric>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,q;
    cin >> n >> q;
    vector<int> parent(n),size(n,1);
    iota(parent.begin(),parent.end(),0);
    function<int(int)> root = [&](int u) {
        return parent[u]==u ? u : parent[u]=root(parent[u]);
    };
    while (q-- > 0) {
        char op;
        int a,b;
        cin >> op >> a >> b;
        a=root(a);
        b=root(b);
        if (op=='Q') cout << (a==b) << '\n';
        else if (a!=b) {
            if (size[a]<size[b]) swap(a,b);
            parent[b]=a;
            size[a]+=size[b];
        }
    }
}
