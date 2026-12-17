#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct node{
    int data;
    struct node *next;
};

typedef struct node node;

node *makeNode(int x){
    node *newNode = (node*)malloc(sizeof(node));
    newNode->data = x;
    newNode->next = NULL;
    return newNode;
}

int size(node *front){
    int res = 0;
    while(front != NULL){
        ++res;
        front = front->next;
    }
    return res;
}

bool empty(node *front){
    return front == NULL;
}

void push(node **front, int x){
    node *newNode = makeNode(x);
    if(*front == NULL){
        *front = newNode;
        return; 
    }
    node *tmp = *front;
    while(tmp->next != NULL){
        tmp = tmp->next;
    }
    tmp->next = newNode;
}

void pop(node **front){
    if(*front == NULL) return;
    node *tmp = *front;
    *front = (*front)->next;
    free(tmp);
}

int front_value(node *front){
    if(front == NULL) return -1;
    return front->data;
}

void duyet(node *front){
    while(front != NULL){
        printf("%d ", front->data);
        front = front->next;
    }
    printf("\n");
}

int main(){
    node *front = NULL;
    while(1){
        printf("------------------------------\n");
        printf("1. Them phan tu vao queue\n");
        printf("2. Xoa phan tu khoi queue\n");
        printf("3. Lay phan tu dau cua queue\n");
        printf("4. Kich thuoc queue hien tai\n");
        printf("5. Kiem tra queue rong\n");
        printf("6. Duyet queue\n");
        printf("0. Thoat\n");
        printf("------------------------------\n");
        int opt;
        printf("Nhap lua chon: "); scanf("%d", &opt);
        if(opt == 1){
            int x; 
            printf("Nhap gia tri phan tu moi: "); scanf("%d", &x);
            push(&front, x);
        }
        else if(opt == 2) pop(&front);
        else if(opt == 3) {
            if(empty(front)) printf("Queue rong!\n");
            else printf("Phan tu dau cua queue: %d\n", front_value(front));
        }
        else if(opt == 4) {
            printf("Kich thuoc queue: %d\n", size(front));
        }
        else if(opt == 5) {
            if(empty(front)) printf("Queue rong!\n");
            else printf("Queue khong rong!\n");
        }
        else if(opt == 6) {
            printf("Queue hien tai: ");
            duyet(front);
        }
        else if(opt == 0) break;
        else printf("Lua chon khong hop le!\n");
    }
    return 0;
}
