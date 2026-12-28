#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 1005

int n, m;
int adj[MAXSIZE][MAXSIZE];
int visited[MAXSIZE];

void init(){
    scanf("%d %d", &n, &m);
    for(int i = 1; i <= m; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        adj[u][v] = adj[v][u] = 1;
    }
}

void DFS(int x){
    printf("%d ", x);
    visited[x] = 1;
    for(int i = 1; i <= n; i++){
        if(adj[x][i] && !visited[i]) dfs(i);
    }
}

int main(){
    init();
    int x; scanf("%d", &x);
    DFS(x);
    return 0;
}
