#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    int n;
    cin >> s >> n;
    vector<string> dictionary(n);
    for (auto& word:dictionary) cin >> word;
    vector<bool> possible(s.size()+1);
    possible[0]=true;
    for (size_t i=0; i<s.size(); ++i) if (possible[i]) {
        for (const auto& word:dictionary) if (s.compare(i,word.size(),word)==0) possible[i+word.size()]=true;
    }
    cout << possible.back() << '\n';
}
