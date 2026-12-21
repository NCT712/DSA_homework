#include <iostream>
#include <vector>

using namespace std;

#define pb push_back

vector<int> adj[1000005];

int main(){
    int n, m;
    cin >> n >> m;
    for(int i = 1; i <= m; i++){
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
    }

    for(int i = 1; i <= n; i++){
        cout << i << ':';
        for(int v : adj[i]){
            cout << ' ' << v;
        }
        cout << endl;
    }
} 
