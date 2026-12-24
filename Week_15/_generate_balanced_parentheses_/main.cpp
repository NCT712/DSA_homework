#include <functional>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    string s;
    function<void(int,int)> visit = [&](int open,int close) {
        if (close==n) {
            cout << s << '\n';
            return;
        }
        if (open<n) {
            s+='(';
            visit(open+1,close);
            s.pop_back();
        }
        if (close<open) {
            s+=')';
            visit(open,close+1);
            s.pop_back();
        }
    };
    visit(0,0);
}
