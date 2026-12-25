#include <functional>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

template<class T>
void print(const vector<T>& values) {
    for (size_t i = 0; i < values.size(); ++i) {
        if (i) cout << ' ';
        cout << values[i];
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    vector<string> parts;
    function<void(size_t)> walk = [&](size_t start) {
        if (start==s.size()) {
            print(parts);
            return;
        }
        for (size_t end=start+1; end<=s.size(); ++end) {
            parts.push_back(s.substr(start,end-start));
            walk(end);
            parts.pop_back();
        }
    };
    walk(0);
}
