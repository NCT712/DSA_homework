#include <algorithm>
#include <iostream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    stack<pair<string,size_t>> pending;
    pending.push({s,0});
    while (!pending.empty()) {
        auto [current,start]=pending.top();
        pending.pop();
        auto index=current.find('?',start);
        if (index==string::npos) cout << current << '\n';
        else {
            current[index]='1';
            pending.push({current,index+1});
            current[index]='0';
            pending.push({current,index+1});
        }
    }
}
