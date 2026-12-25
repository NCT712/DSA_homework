#include <functional>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    string current;
    function<void(int,int)> visit = [&](int remaining,int balance) {
        if (!remaining) {
            cout << current << '\n';
            return;
        }
        if (balance>1) {
            current+='0';
            visit(remaining-1,balance-1);
            current.pop_back();
        }
        current+='1';
        visit(remaining-1,balance+1);
        current.pop_back();
    };
    visit(n,0);
}
