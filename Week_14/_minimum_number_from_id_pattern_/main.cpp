#include <iostream>
#include <stack>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string pattern;
    cin >> pattern;
    stack<int> pending;
    for (size_t i=0; i<=pattern.size(); ++i) {
        pending.push(static_cast<int>(i)+1);
        if (i==pattern.size() || pattern[i]=='I') {
            while (!pending.empty()) {
                cout << pending.top();
                pending.pop();
            }
        }
    }
    cout << '\n';
}
