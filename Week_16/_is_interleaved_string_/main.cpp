#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a,b,c;
    cin >> a >> b >> c;
    if (a.size()+b.size()!=c.size()) {
        cout << 0 << '\n';
        return 0;
    }
    vector<bool> possible(b.size()+1);
    possible[0]=true;
    for (size_t i=0; i<=a.size(); ++i) for (size_t j=0; j<=b.size(); ++j) {
        if (!i && !j) continue;
        size_t k=i+j-1;
        possible[j]=(i && possible[j] && a[i-1]==c[k]) ||
                    (j && possible[j-1] && b[j-1]==c[k]);
    }
    cout << possible.back() << '\n';
}
