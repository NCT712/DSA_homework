#include <algorithm>
#include <iostream>
#include <random>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;
using ll = long long;

vector<ll> read(int n) {
    vector<ll> values(n);
    for (auto& value : values) cin >> value;
    return values;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,k;
    cin >> n >> k;
    auto a = read(n);
    mt19937 random(42);
    int left = 0, right = n-1;
    while (true) {
        ll pivot = a[uniform_int_distribution<int>(left,right)(random)];
        int low = left, i = left, high = right;
        while (i <= high) {
            if (a[i] < pivot) swap(a[low++],a[i++]);
            else if (a[i] > pivot) swap(a[i],a[high--]);
            else ++i;
        }
        if (k-1 < low) right = low-1;
        else if (k-1 > high) left = high+1;
        else {
            cout << pivot << '\n';
            break;
        }
    }
}
