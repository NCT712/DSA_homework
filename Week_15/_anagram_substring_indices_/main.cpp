#include <array>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

template<class T>
void print(const vector<T>& values) {
    for (size_t i = 0; i < values.size(); ++i) {
        if (i) cout << ' ';
        cout << values[i];
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s,p;
    cin >> s >> p;
    array<int,256> diff{};
    int nonzero=0;
    auto update = [&](unsigned char c,int change) {
        nonzero-=diff[c]!=0;
        diff[c]+=change;
        nonzero+=diff[c]!=0;
    };
    for (unsigned char c:p) update(c,-1);
    vector<size_t> matches;
    for (size_t i=0; i<s.size(); ++i) {
        update(s[i],1);
        if (i>=p.size()) update(s[i-p.size()],-1);
        if (i+1>=p.size() && !nonzero) matches.push_back(i+1-p.size());
    }
    print(matches);
}
