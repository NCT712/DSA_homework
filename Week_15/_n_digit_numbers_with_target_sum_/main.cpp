#include <functional>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,k;
    cin >> n >> k;
    string s;
    function<void(int,int)> visit = [&](int position,int left) {
        if (position==n) {
            if (!left) cout << s << '\n';
            return;
        }
        if (left<0 || left>9LL*(n-position)) return;
        for (int d=position==0 ? 1 : 0; d<=9 && d<=left; ++d) {
            s+=static_cast<char>('0'+d);
            visit(position+1,left-d);
            s.pop_back();
        }
    };
    visit(0,k);
}
