#include <functional>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string digits,word;
    cin >> digits;
    function<void(size_t)> decode = [&](size_t i) {
        if (i==digits.size()) {
            cout << word << '\n';
            return;
        }
        if (digits[i]=='0') return;
        int value=0;
        for (size_t j=i; j<digits.size() && j<i+2; ++j) {
            value=10*value+digits[j]-'0';
            if (value>26) break;
            word+=static_cast<char>('A'+value-1);
            decode(j+1);
            word.pop_back();
        }
    };
    decode(0);
}
