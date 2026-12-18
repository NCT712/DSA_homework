#include <algorithm>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    vector<int> dp(s.size()+1);
    for (size_t i=1; i<=s.size(); ++i) {
        int diagonal=0;
        for (size_t j=1; j<=s.size(); ++j) {
            int old=dp[j];
            dp[j]=(i!=j && s[i-1]==s[j-1]) ? diagonal+1 : max(dp[j],dp[j-1]);
            diagonal=old;
        }
    }
    cout << (dp.back()>=2) << '\n';
}
