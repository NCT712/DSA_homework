#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 1005

int n, m;
int adj[MAXSIZE][MAXSIZE];
int visited[MAXSIZE];
int queue[MAXSIZE];

void init(){
    scanf("%d %d", &n, &m);
    for(int i = 1; i <= m; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        adj[u][v] = adj[v][u] = 1;
    }
}

void BFS(int x){
    int front = 0, back = 0;
    visited[x] = 1;
    queue[back++] = x;
    while(front < back){
        int out = queue[front++];
        printf("%d ", out);
        for(int i = 1; i <= n; i++){
            if(adj[out][i] && !visited[i]){
                queue[back++] = i;
                visited[i] = 1;
            }
        }
    }
}

int main(){
    init();
    int x; scanf("%d", &x);
    BFS(x);
    return 0;
}
