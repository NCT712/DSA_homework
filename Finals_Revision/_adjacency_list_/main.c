#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node *next;
}Node;

Node *adj[1000005];

// adj[u] <=> *head  
// addEdge() <=> pushFront()
void addEdge(int u, int v){             
    Node *newNode = (Node*)malloc(sizeof(Node));
    newNode->data = v;
    newNode->next = adj[u];
    adj[u] = newNode;
}

int main(){ 
    int n, m;                    //n <- Vertices; m <- Edges
    scanf("%d %d", &n, &m);
    for(int i = 1; i <= m; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        addEdge(u, v); 
        addEdge(v, u);
    }

    for(int i = 1; i <= n; i++){
        printf("%d: ", i);
        for(Node *p = adj[i]; p != NULL; p = p->next){
            printf("%d ", p->data);
        }
        printf("\n");
    }
}
