#include <algorithm>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> first(2*n+1,-2);
    int delta = n, best = 0;
    first[delta] = -1;
    for (int i = 0; i < n; ++i) {
        int bit;
        cin >> bit;
        delta += bit ? 1 : -1;
        if (first[delta] == -2) first[delta] = i;
        else best = max(best, i-first[delta]);
    }
    cout << best << '\n';
}
