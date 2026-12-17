#include <stdio.h>
#include <stdlib.h>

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

void push(node **top, int x){
    node *newNode = makeNode(x);
    if(*top == NULL) {
        *top = newNode;
        return;
    }
    newNode->next = *top;
    *top = newNode;
}

void pop(node **top){
    if(*top == NULL) return;
    node *tmp = *top;
    *top = (*top)->next;
    free(tmp);
}

int TOP(node *top){
    if(top == NULL) return -1;
    return top->data;
}

int size(node *top){
    int res = 0;
    while(top != NULL){
        top = top->next;
        ++res;
    }
    return res;
}

int main(){
    node *top = NULL;
    while(1){
        printf("------------------------------\n");
        printf("1. Them phan tu vao stack\n");
        printf("2. Xoa phan tu khoi stack\n");
        printf("3. Lay phan tu dinh cua stack\n");
        printf("4. Kich thuoc stack hien tai\n");
        printf("0. Thoat\n");
        printf("------------------------------\n");
        int opt;
        printf("Nhap lua chon: "); scanf("%d", &opt);
        if(opt == 1){
            int x; 
            printf("Nhap gia tri phan tu moi: "); scanf("%d", &x);
            push(&top, x);
        }
        else if(opt == 2) pop(&top);
        else if(opt == 3) {
            if(size(top) == 0) printf("Stack rong!\n");
            else printf("Phan tu dinh cua stack: %d\n", TOP(top));
        }
        else if(opt == 4) {
            printf("Kich thuoc stack: %d\n", size(top));
        }
        else if(opt == 0) break;
        else printf("Lua chon khong hop le!\n");
    }
}