#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    map<char,int> count;
    for (char c:s) ++count[c];
    string half,middle;
    for (auto [c,n]:count) {
        if (n%2) middle+=c;
        half.append(n/2,c);
    }
    if (middle.size()>1) cout << "NONE\n";
    else do {
        cout << half << middle << string(half.rbegin(),half.rend()) << '\n';
    } while (next_permutation(half.begin(),half.end()));
}
