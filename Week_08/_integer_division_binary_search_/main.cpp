#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll a,b;
    cin >> a >> b;
    ll low=0,high=a;
    while (low<high) {
        ll middle=low+(high-low+1)/2;
        if (middle*b<=a) low=middle;
        else high=middle-1;
    }
    cout << low << '\n';
}
