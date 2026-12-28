#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 1000005

typedef struct node{
    int data;
    struct node *next;
}node;

int n, m;
node *head[MAXSIZE];
node *tail[MAXSIZE];
int visited[MAXSIZE];

node *makeNode(int v){
    node *newNode = (node*)malloc(sizeof(node));
    newNode->data = v;
    newNode->next = NULL;
    return newNode;
}
void addEdge(int u, int v){
    node *newNode = makeNode(v);
    if(head[u] == NULL) head[u] = tail[u] = newNode;   
    else{
        tail[u]->next = newNode;
        tail[u] = newNode;
    }
}

void init(){
    scanf("%d %d", &n, &m);
    for(int i = 1; i <= m; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        addEdge(u, v);
        addEdge(v, u);
    }
}

void DFS(int x){
    printf("%d ", x);
    visited[x] = 1;
    for(node *p = head[x]; p != NULL; p = p->next){
        if(!visited[p->data]) DFS(p->data);
    }
}

int main(){
    init();
    int x; scanf("%d", &x);
    DFS(x);
    return 0;
}
