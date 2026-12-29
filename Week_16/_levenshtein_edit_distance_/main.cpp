#include <algorithm>
#include <iostream>
#include <numeric>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a,b;
    getline(cin,a);
    getline(cin,b);
    vector<int> dp(b.size()+1);
    iota(dp.begin(),dp.end(),0);
    for (char x:a) {
        int diagonal=dp[0]++;
        for (size_t j=1; j<dp.size(); ++j) {
            int above=dp[j];
            dp[j]=min({above+1,dp[j-1]+1,diagonal+(x!=b[j-1])});
            diagonal=above;
        }
    }
    cout << dp.back() << '\n';
}
