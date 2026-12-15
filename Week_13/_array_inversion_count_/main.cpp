#include <algorithm>
#include <functional>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

vector<ll> read(int n) {
    vector<ll> values(n);
    for (auto& value : values) cin >> value;
    return values;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    auto a=read(n);
    vector<ll> temp(n);
    function<ll(int,int)> count = [&](int l,int r) -> ll {
        if (r-l<=1) return 0;
        int m=l+(r-l)/2;
        ll inversions=count(l,m)+count(m,r);
        int i=l,j=m,k=l;
        while (i<m && j<r) {
            if (a[i]<=a[j]) temp[k++]=a[i++];
            else {
                temp[k++]=a[j++];
                inversions+=m-i;
            }
        }
        while (i<m) temp[k++]=a[i++];
        while (j<r) temp[k++]=a[j++];
        copy(temp.begin()+l,temp.begin()+r,a.begin()+l);
        return inversions;
    };
    cout << count(0,n) << '\n';
}
