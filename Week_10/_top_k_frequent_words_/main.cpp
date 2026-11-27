#include <algorithm>
#include <iostream>
#include <queue>
#include <string>
#include <tuple>
#include <unordered_map>
#include <utility>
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

    int n,k;
    cin >> n >> k;
    unordered_map<string,int> count;
    for (int i=0; i<n; ++i) {
        string word;
        cin >> word;
        ++count[word];
    }
    using Entry=pair<string,int>;
    auto better = [](const Entry& a,const Entry& b) {
        return a.second!=b.second ? a.second>b.second : a.first<b.first;
    };
    priority_queue<Entry,vector<Entry>,decltype(better)> heap(better);
    for (const auto& entry:count) {
        heap.push(entry);
        if (heap.size()>static_cast<size_t>(k)) heap.pop();
    }
    vector<string> result;
    while (!heap.empty()) {
        result.push_back(heap.top().first);
        heap.pop();
    }
    reverse(result.begin(),result.end());
    print(result);
}
