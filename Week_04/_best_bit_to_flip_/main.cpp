#include <iostream>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int previous = -1, zero = -1, best = 0, answer = -1;
    for (int i = 0; i < n; ++i) {
        int bit;
        cin >> bit;
        if (!bit) {
            previous = zero;
            zero = i;
        }
        if (zero >= 0 && i-previous > best) {
            best = i-previous;
            answer = zero;
        }
    }
    cout << answer << '\n';
}
