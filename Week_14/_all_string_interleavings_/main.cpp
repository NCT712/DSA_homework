#include <functional>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a,b,current;
    cin >> a >> b;
    function<void(size_t,size_t)> visit = [&](size_t i,size_t j) {
        if (i==a.size() && j==b.size()) {
            cout << current << '\n';
            return;
        }
        if (i<a.size()) {
            current+=a[i];
            visit(i+1,j);
            current.pop_back();
        }
        if (j<b.size()) {
            current+=b[j];
            visit(i,j+1);
            current.pop_back();
        }
    };
    visit(0,0);
}
