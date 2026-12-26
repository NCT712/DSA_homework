#include <array>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    array<int,26> freq{};
    for (char c:s) ++freq[c-'a'];
    vector<ll> fact(s.size()+1,1);
    for (size_t i=1; i<fact.size(); ++i) fact[i]=fact[i-1]*static_cast<ll>(i);
    ll rank=1;
    size_t remaining=s.size();
    for (char x:s) {
        --remaining;
        for (char c='a'; c<x; ++c) if (freq[c-'a']) {
            --freq[c-'a'];
            ll arrangements=fact[remaining];
            for (int count:freq) arrangements/=fact[count];
            rank+=arrangements;
            ++freq[c-'a'];
        }
        --freq[x-'a'];
    }
    cout << rank << '\n';
}
