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
    size_t out=0;
    for (char c:s) {
        if (c=='C') continue;
        if (c=='B' && out>0 && s[out-1]=='A') --out;
        else s[out++]=c;
    }
    s.resize(out);
    cout << s << '\n';
}
