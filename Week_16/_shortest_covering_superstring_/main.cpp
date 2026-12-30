#include <algorithm>
#include <iostream>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<string> words(n);
    for (auto& word:words) cin >> word;
    sort(words.begin(),words.end());
    words.erase(unique(words.begin(),words.end()),words.end());
    vector<string> needed;
    for (size_t i=0; i<words.size(); ++i) {
        bool contained=false;
        for (size_t j=0; j<words.size(); ++j) if (i!=j && words[j].find(words[i])!=string::npos) contained=true;
        if (!contained) needed.push_back(words[i]);
    }
    n=static_cast<int>(needed.size());
    if (n==0) return 0;
    auto overlap = [](const string& a,const string& b) {
        size_t k=min(a.size(),b.size());
        while (k && a.compare(a.size()-k,k,b,0,k)!=0) --k;
        return k;
    };
    auto merged=needed;
    while (merged.size()>1) {
        size_t best=0,x=0,y=1;
        for (size_t i=0; i<merged.size(); ++i) for (size_t j=0; j<merged.size(); ++j) if (i!=j) {
            size_t size=overlap(merged[i],merged[j]);
            if (size>best) {
                best=size;
                x=i;
                y=j;
            }
        }
        merged[x]+=merged[y].substr(best);
        merged.erase(merged.begin()+y);
    }
    string best=merged.front();
    vector<vector<size_t>> common(n,vector<size_t>(n));
    for (int i=0; i<n; ++i) for (int j=0; j<n; ++j) common[i][j]=overlap(needed[i],needed[j]);
    int full=(1<<n)-1;
    vector<vector<string>> dp(full+1,vector<string>(n));
    for (int i=0; i<n; ++i) dp[1<<i][i]=needed[i];
    auto better = [](const string& a,const string& b) {
        return b.empty() || a.size()<b.size() || (a.size()==b.size() && a<b);
    };
    for (int mask=1; mask<=full; ++mask) for (int i=0; i<n; ++i) if (!dp[mask][i].empty()) {
        if (mask==full && better(dp[mask][i],best)) best=dp[mask][i];
        for (int j=0; j<n; ++j) if (!(mask&(1<<j))) {
            string candidate=dp[mask][i]+needed[j].substr(common[i][j]);
            string& state=dp[mask|(1<<j)][j];
            if (candidate.size()<=best.size() && better(candidate,state)) state=move(candidate);
        }
    }
    cout << best << '\n';
}
