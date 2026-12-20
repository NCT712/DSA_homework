#include <iostream>
#include <set>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    set<string> result;
    int n=static_cast<int>(s.size());
    for (int center=0; center<n; ++center) for (int parity=0; parity<2; ++parity) {
        for (int l=center,r=center+parity; l>=0 && r<n && s[l]==s[r]; --l,++r)
            result.insert(s.substr(l,r-l+1));
    }
    for (const auto& palindrome:result) cout << palindrome << '\n';
}
