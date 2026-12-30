#include <functional>
#include <iostream>
#include <queue>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    struct Branch { int left,right; };
    vector<Branch> nodes(n,{-1,-1});
    vector<char> symbols(n);
    priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>> heap;
    for (int i=0; i<n; ++i) {
        ll frequency;
        cin >> symbols[i] >> frequency;
        heap.emplace(frequency,i);
    }
    if (heap.empty()) return 0;
    while (heap.size()>1) {
        auto [x,l]=heap.top();
        heap.pop();
        auto [y,r]=heap.top();
        heap.pop();
        int parent=static_cast<int>(nodes.size());
        nodes.push_back({l,r});
        heap.emplace(x+y,parent);
    }
    vector<string> codes(n);
    string current;
    function<void(int)> walk = [&](int u) {
        if (u<n) {
            codes[u]=current.empty() ? "0" : current;
            return;
        }
        current+='0';
        walk(nodes[u].left);
        current.back()='1';
        walk(nodes[u].right);
        current.pop_back();
    };
    walk(heap.top().second);
    for (int i=0; i<n; ++i) cout << symbols[i] << ' ' << codes[i] << '\n';
}
