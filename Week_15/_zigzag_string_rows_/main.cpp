#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k;
    string s;
    cin >> k >> s;
    vector<string> rows(k);
    int row=0,direction=1;
    for (char ch:s) {
        rows[row]+=ch;
        if (k==1) continue;
        if (row==0) direction=1;
        if (row==k-1) direction=-1;
        row+=direction;
    }
    for (const string& line:rows) cout << line << '\n';
}
