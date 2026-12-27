#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string text,pattern,replacement;
    getline(cin,text);
    getline(cin,pattern);
    getline(cin,replacement);
    if (pattern.empty()) {
        cout << text << '\n';
        return 0;
    }
    vector<size_t> prefix(pattern.size());
    for (size_t i=1,j=0; i<pattern.size(); ++i) {
        while (j && pattern[i]!=pattern[j]) j=prefix[j-1];
        if (pattern[i]==pattern[j]) ++j;
        prefix[i]=j;
    }
    size_t copied=0;
    string result;
    for (size_t i=0,j=0; i<text.size(); ++i) {
        while (j && text[i]!=pattern[j]) j=prefix[j-1];
        if (text[i]==pattern[j]) ++j;
        if (j==pattern.size()) {
            result.append(text,copied,i+1-j-copied);
            result+=replacement;
            copied=i+1;
            j=0;
        }
    }
    result.append(text,copied,string::npos);
    cout << result << '\n';
}
