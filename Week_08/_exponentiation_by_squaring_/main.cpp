#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll base,answer=1;
    unsigned long long exponent;
    cin >> base >> exponent;
    while (exponent) {
        if (exponent%2) answer*=base;
        exponent/=2;
        if (exponent) base*=base;
    }
    cout << answer << '\n';
}
