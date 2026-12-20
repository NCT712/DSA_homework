#include <functional>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string digits,current;
    cin >> digits;
    const vector<string> keys={"abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    function<void(size_t)> visit = [&](size_t i) {
        if (i==digits.size()) {
            cout << current << '\n';
            return;
        }
        for (char letter:keys[digits[i]-'2']) {
            current+=letter;
            visit(i+1);
            current.pop_back();
        }
    };
    visit(0);
}
