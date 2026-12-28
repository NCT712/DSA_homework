#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string text,pattern;
    getline(cin,text);
    getline(cin,pattern);
    vector<bool> dp(pattern.size()+1);
    dp[0]=true;
    for (size_t j=1; j<dp.size(); ++j) dp[j]=dp[j-1] && pattern[j-1]=='*';
    for (char c:text) {
        bool diagonal=dp[0];
        dp[0]=false;
        for (size_t j=1; j<dp.size(); ++j) {
            bool previous=dp[j];
            char p=pattern[j-1];
            dp[j]=p=='*' ? dp[j-1] || previous : diagonal && (p=='?' || p==c);
            diagonal=previous;
        }
    }
    cout << dp.back() << '\n';
}
