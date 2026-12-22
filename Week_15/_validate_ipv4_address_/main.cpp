#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string ip;
    cin >> ip;
    int fields=0,value=0,digits=0;
    bool valid=true;
    for (size_t i=0; i<=ip.size() && valid; ++i) {
        if (i==ip.size() || ip[i]=='.') {
            valid=digits>0 && value<=255;
            ++fields;
            digits=value=0;
        } else if (ip[i]<'0' || ip[i]>'9' || digits==3 || (digits>0 && value==0)) valid=false;
        else {
            value=10*value+ip[i]-'0';
            ++digits;
        }
    }
    cout << (valid && fields==4) << '\n';
}
