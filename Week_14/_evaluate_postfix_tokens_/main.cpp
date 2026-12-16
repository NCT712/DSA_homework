#include <algorithm>
#include <iostream>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line,token;
    getline(cin,line);
    istringstream input(line);
    stack<ll> values;
    while (input >> token) {
        if (token.size()!=1 || string("+-*/").find(token[0])==string::npos) values.push(stoll(token));
        else {
            ll right=values.top();
            values.pop();
            ll left=values.top();
            values.pop();
            if (token=="+") values.push(left+right);
            else if (token=="-") values.push(left-right);
            else if (token=="*") values.push(left*right);
            else values.push(left/right);
        }
    }
    cout << values.top() << '\n';
}
