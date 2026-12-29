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
    getline(cin,s);
    int n=static_cast<int>(s.size());
    vector<vector<bool>> palindrome(n,vector<bool>(n));
    vector<int> cuts(n+1);
    cuts[0]=-1;
    for (int end=0; end<n; ++end) {
        cuts[end+1]=end;
        for (int start=end; start>=0; --start) {
            if (s[start]!=s[end] || (end-start>1 && !palindrome[start+1][end-1])) continue;
            palindrome[start][end]=true;
            cuts[end+1]=min(cuts[end+1],cuts[start]+1);
        }
    }
    cout << max(0,cuts[n]) << '\n';
}
