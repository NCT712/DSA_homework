#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin,s);
    int start=0,best=0,n=static_cast<int>(s.size());
    auto extend = [&](int l,int r) {
        while (l>=0 && r<n && s[l]==s[r]) {
            --l;
            ++r;
        }
        if (r-l-1>best) {
            start=l+1;
            best=r-l-1;
        }
    };
    for (int i=0; i<n; ++i) {
        extend(i,i);
        extend(i,i+1);
    }
    cout << s.substr(start,best) << '\n';
}
