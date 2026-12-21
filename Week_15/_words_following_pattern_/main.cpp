#include <array>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string pattern;
    int n;
    cin >> pattern >> n;
    auto signature = [](const string& word) {
        array<int,256> codes{};
        vector<int> shape;
        int next=0;
        for (unsigned char c:word) {
            if (!codes[c]) codes[c]=++next;
            shape.push_back(codes[c]);
        }
        return shape;
    };
    auto expected=signature(pattern);
    while (n-- > 0) {
        string word;
        cin >> word;
        if (signature(word)==expected) cout << word << '\n';
    }
}
