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

    string text,pattern;
    getline(cin,text);
    getline(cin,pattern);
    if (pattern.empty()) return 0;
    vector<size_t> prefix(pattern.size());
    for (size_t i=1,j=0; i<pattern.size(); ++i) {
        while (j && pattern[i]!=pattern[j]) j=prefix[j-1];
        if (pattern[i]==pattern[j]) ++j;
        prefix[i]=j;
    }
    vector<size_t> result;
    for (size_t i=0,j=0; i<text.size(); ++i) {
        while (j && text[i]!=pattern[j]) j=prefix[j-1];
        if (text[i]==pattern[j]) ++j;
        if (j==pattern.size()) {
            result.push_back(i+1-j);
            j=prefix[j-1];
        }
    }
    print(result);
}
