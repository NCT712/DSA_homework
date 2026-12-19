#include <algorithm>
#include <array>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a,b;
    cin >> a >> b;
    array<int,256> forward{},backward{};
    forward.fill(-1);
    backward.fill(-1);
    bool ok=a.size()==b.size();
    for (size_t i=0; i<a.size() && ok; ++i) {
        unsigned char x=a[i],y=b[i];
        if ((forward[x]>=0 && forward[x]!=y) || (backward[y]>=0 && backward[y]!=x)) ok=false;
        forward[x]=y;
        backward[y]=x;
    }
    cout << ok << '\n';
}
