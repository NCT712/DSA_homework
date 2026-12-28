#include <algorithm>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string text,pattern;
    getline(cin,text);
    getline(cin,pattern);
    vector<ll> count(pattern.size()+1);
    count[0]=1;
    for (char c:text) {
        for (size_t j=pattern.size(); j>0; --j) if (c==pattern[j-1]) count[j]+=count[j-1];
    }
    cout << count.back() << '\n';
}
