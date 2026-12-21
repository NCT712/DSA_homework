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
    vector<int> p(s.size()+1);
    for (size_t i=0; i<s.size(); ++i) p[i+1]=p[i]+s[i]-'0';
    for (size_t half=s.size()/2; half>0; --half) {
        for (size_t i=0; i+2*half<=s.size(); ++i) if (p[i+half]-p[i]==p[i+2*half]-p[i+half]) {
            cout << 2*half << '\n';
            return 0;
        }
    }
    cout << 0 << '\n';
}
