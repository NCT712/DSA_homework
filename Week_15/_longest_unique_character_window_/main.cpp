#include <algorithm>
#include <array>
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
    array<size_t,256> next{};
    size_t left=0,best=0;
    for (size_t i=0; i<s.size(); ++i) {
        unsigned char c=s[i];
        left=max(left,next[c]);
        best=max(best,i-left+1);
        next[c]=i+1;
    }
    cout << best << '\n';
}
