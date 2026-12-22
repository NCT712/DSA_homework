#include <algorithm>
#include <array>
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
    array<int,256> freq{};
    size_t left=0,best=0;
    int types=0;
    for (size_t right=0; right<s.size(); ++right) {
        types+=++freq[static_cast<unsigned char>(s[right])]==1;
        while (types>k) types-=--freq[static_cast<unsigned char>(s[left++])]==0;
        if (types==k) best=max(best,right-left+1);
    }
    cout << best << '\n';
}
