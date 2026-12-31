#include <algorithm>
#include <functional>
#include <iostream>
#include <numeric>
#include <string>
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
    vector<tuple<ll,int,string>> jobs(n);
    for (auto& [profit,deadline,id]:jobs) cin >> id >> deadline >> profit;
    sort(jobs.begin(),jobs.end(),greater<tuple<ll,int,string>>());
    vector<int> available(n+1);
    iota(available.begin(),available.end(),0);
    function<int(int)> findSlot = [&](int slot) {
        return available[slot]==slot ? slot : available[slot]=findSlot(available[slot]);
    };
    vector<string> slots(n+1);
    ll profitSum=0;
    for (const auto& [profit,deadline,id]:jobs) {
        if (profit<=0) break;
        int slot=findSlot(min(n,deadline));
        if (!slot) continue;
        slots[slot]=id;
        profitSum+=profit;
        available[slot]=findSlot(slot-1);
    }
    vector<string> schedule;
    for (const auto& id:slots) if (!id.empty()) schedule.push_back(id);
    cout << profitSum << '\n';
    print(schedule);
}
