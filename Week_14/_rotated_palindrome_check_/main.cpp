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
    size_t n=s.size();
    for (size_t offset=0; offset<n; ++offset) {
        bool ok=true;
        for (size_t i=0; i<n/2; ++i)
            if (s[(offset+i)%n]!=s[(offset+n-1-i)%n]) {
                ok=false;
                break;
            }
        if (ok) {
            cout << 1 << '\n';
            return 0;
        }
    }
    cout << 0 << '\n';
}
