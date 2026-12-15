#include <algorithm>
#include <iostream>
#include <map>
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

    int n;
    cin >> n;
    map<string,vector<string>> groups;
    while (n-- > 0) {
        string word;
        cin >> word;
        auto key=word;
        sort(key.begin(),key.end());
        groups[key].push_back(word);
    }
    for (const auto& entry:groups) print(entry.second);
}
