#include <algorithm>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string expr;
    getline(cin,expr);
    vector<bool> hasOperator;
    for (char c:expr) {
        if (c=='(') hasOperator.push_back(false);
        else if (c==')') {
            if (!hasOperator.back()) {
                cout << 1 << '\n';
                return 0;
            }
            hasOperator.pop_back();
        } else if (!hasOperator.empty() && string("+-*/^").find(c)!=string::npos) {
            hasOperator.back()=true;
        }
    }
    cout << 0 << '\n';
}
