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

void duyet(node *head){                 //Nếu muốn thay đổi, chỉnh sửa list thì dùng con trỏ cấp 2 **
    while(head != NULL){                //Còn nếu muốn duyệt, đọc, đếm,... thì dùng con trỏ  cấp 1 ** (không làm thay đổi list)   
        printf("%d ", head->data);
        head = head->next;
    }
}

int count(node *head){
    int n = 0;
    while(head != NULL){
        ++n;
        head = head->next;
    }
    return n;
}

void pushFront(node **head, int x){
    node *newNode = makeNode(x);
    newNode->next = *head;
    *head = newNode;
}

void pushBack(node **head, int x){
    node *newNode = makeNode(x);
    node *tmp = *head;
    if(*head == NULL) {
        *head = newNode;
        return;
    }
    while(tmp->next != NULL){
        tmp = tmp->next;
    }
    tmp->next = newNode;
}

void insertAnywhere(node **head, int k, int x){
    int n = count(*head);
    node *newNode = makeNode(x);
    node *tmp = *head;
    if(k < 1 || k > n + 1) return;
    if(k == 1) pushFront(head, x);
    for(int i = 1; i <= k - 2; i++){
        tmp = tmp->next;
    }
    newNode->next = tmp->next;
    tmp->next = newNode;
}

void popFront(node **head){
    if(*head == NULL) return;
    node *tmp = *head;
    *head = (*head)->next;
    free(tmp);
}

void popBack(node **head){
    if(*head == NULL) return;
    node *tmp = *head;
    if(tmp->next == NULL){
        *head = NULL;
        free(tmp);
        return;
    }
    while(tmp->next->next != NULL){
        tmp = tmp->next;
    }
    node *tmp2 = tmp->next;
    tmp->next = NULL;
    free(tmp2);
}

void eraseAnywhere(node **head, int k){
    int n = count(*head);
    if(*head == NULL) return;
    if(k < 1 || k > n) return;
    if(k == 1) {
        popFront(head);
        return;
    }
    node *tmp = *head;
    for(int i = 1; i <= k-2; i++){
        tmp = tmp->next;
    }
    node *tmp2 = tmp->next;
    tmp->next = tmp2->next;
    free(tmp2);
}

int main(){
    node *head = NULL;
    while(1){
        printf("------------------------------\n");
        printf("1. Them phan tu vao dau\n");
        printf("2. Them phan tu vao cuoi\n");
        printf("3. Them phan tu vao vi tri bat ky\n");
        printf("4. Xoa phan tu dau\n");
        printf("5. Xoa phan tu cuoi\n");
        printf("6. Xoa phan tu tai vi tri bat ky\n");
        printf("7. Duyet danh sach\n");
        printf("0. Thoat\n");
        printf("------------------------------\n");
        int opt;
        printf("Nhap lua chon: "); scanf("%d", &opt);
        if(opt == 1){
            int x; 
            printf("Nhap gia tri node moi: "); scanf("%d", &x);
            pushFront(&head, x);
        }
        else if(opt == 2){
            int x; 
            printf("Nhap gia tri node moi: "); scanf("%d", &x);
            pushBack(&head, x);
        }
        else if(opt == 3){
            int x, k; 
            printf("Nhap gia tri node moi: "); scanf("%d", &x);
            printf("Nhap vi tri k: "); scanf("%d", &k);
            insertAnywhere(&head, k, x);
        }
        else if(opt == 4) popFront(&head);
        else if(opt == 5) popBack(&head);
        else if(opt == 6){
            int k;
            printf("Nhap vi tri k: "); scanf("%d", &k);
            eraseAnywhere(&head, k);
        }
        else if(opt == 7){
            printf("Danh sach hien tai: ");
            duyet(head);
            printf("\n");
        }
        else if(opt == 0) break;
        else printf("\nLua chon khong hop le!");
    }
    return 0;
}