#include <algorithm>
#include <iostream>
#include <numeric>
#include <queue>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;
    vector<int> jump(n+1),distance(n+1,-1);
    iota(jump.begin(),jump.end(),0);
    while (m-- > 0) {
        int u,v;
        cin >> u >> v;
        jump[u]=v;
    }
    queue<int> q;
    q.push(1);
    distance[1]=0;
    while (!q.empty()) {
        int u=q.front();
        q.pop();
        for (int next=u+1; next<=min(n,u+6); ++next) {
            int v=jump[next];
            if (distance[v]>=0) continue;
            distance[v]=distance[u]+1;
            q.push(v);
        }
    }
    cout << distance[n] << '\n';
}
