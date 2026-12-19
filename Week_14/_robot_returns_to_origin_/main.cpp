#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string commands;
    cin >> commands;
    const int dx[]={0,1,0,-1},dy[]={1,0,-1,0};
    ll x=0,y=0;
    int direction=0;
    for (char c:commands) {
        if (c=='L') direction=(direction+3)%4;
        else if (c=='R') direction=(direction+1)%4;
        else if (c=='G') {
            x+=dx[direction];
            y+=dy[direction];
        }
    }
    cout << (x==0 && y==0) << '\n';
}
