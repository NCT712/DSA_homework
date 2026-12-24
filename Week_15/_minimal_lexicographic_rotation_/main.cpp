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
    cin >> s;
    size_t n=s.size(),i=0,j=1,matched=0;
    while (i<n && j<n && matched<n) {
        char a=s[(i+matched)%n],b=s[(j+matched)%n];
        if (a==b) {
            ++matched;
            continue;
        }
        if (a>b) {
            i+=matched+1;
            if (i==j) ++i;
        } else {
            j+=matched+1;
            if (j==i) ++j;
        }
        matched=0;
    }
    size_t start=min(i,j);
    cout << s.substr(start) << s.substr(0,start) << '\n';
}
