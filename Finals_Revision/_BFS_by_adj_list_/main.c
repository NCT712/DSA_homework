#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 1000005

typedef struct node{
    int data;
    struct node *next;
}node;

int m, n;
node *head[MAXSIZE];
node *tail[MAXSIZE];
int visited[MAXSIZE];
int queue[MAXSIZE];

node *makeNode(int newData){
    node *newNode = (node*)malloc(sizeof(node));
    newNode->data = newData;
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

void BFS(int x){
    int front = 0, back = 0;
    visited[x] = 1;
    queue[back++] = x;
    while(front < back){
        int out = queue[front++];
        printf("%d ", out);
        for(node *p = head[out]; p != NULL; p = p->next){
            if(!visited[p->data]){
                queue[back++] = p->data;
                visited[p->data] = 1;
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