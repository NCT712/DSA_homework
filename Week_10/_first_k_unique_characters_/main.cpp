#include <array>
#include <functional>
#include <iostream>
#include <queue>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k;
    string s;
    cin >> k >> s;
    array<int,256> count{},first{};
    for (size_t i=0; i<s.size(); ++i) {
        unsigned char c=s[i];
        if (++count[c]==1) first[c]=static_cast<int>(i);
    }
    priority_queue<int,vector<int>,greater<int>> heap;
    for (int c=0; c<256; ++c) if (count[c]==1) heap.push(first[c]);
    while (k-- > 0 && !heap.empty()) {
        cout << s[heap.top()];
        heap.pop();
    }
    cout << '\n';
}
