#include <functional>
#include <iostream>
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
    vector<int> a;
    function<void(int,int)> search = [&](int remaining,int from) {
        if (!remaining) {
            print(a);
            return;
        }
        for (int x = from; x <= remaining; ++x) {
            a.push_back(x);
            search(remaining-x,x);
            a.pop_back();
        }
    };
    search(n,1);
}
