#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string braces;
    cin >> braces;
    if (braces.size()%2) {
        cout << -1 << '\n';
        return 0;
    }
    int open=0,close=0;
    for (char c:braces) {
        if (c=='{') ++open;
        else if (open) --open;
        else ++close;
    }
    cout << (open+1)/2+(close+1)/2 << '\n';
}
