#include <algorithm>
#include <climits>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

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
    vector<tuple<ll,ll,int>> activities;
    for (int i=0; i<n; ++i) {
        ll start,finish;
        cin >> start >> finish;
        activities.emplace_back(finish,start,i);
    }
    sort(activities.begin(),activities.end());
    ll until=LLONG_MIN;
    vector<int> selected;
    for (auto [finish,start,id]:activities) if (start>=until) {
        selected.push_back(id);
        until=finish;
    }
    print(selected);
}
