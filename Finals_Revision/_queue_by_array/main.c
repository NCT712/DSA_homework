#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define max_n 100000

int q[100000];
int n;

int size(){
    return n;
}

bool empty(){
    return n == 0;
}

void push(int x){
    if(n == max_n) return;
    q[n++] = x;
}

void pop(){
    if(n == 0) return;
    for(int i = 0; i < n - 1; i++){
        q[i] = q[i + 1];
    }
    --n;
}

int front(){
    return q[0];
}

void duyet(){
    for(int i = 0; i < n; i++){
        printf("%d ", q[i]);
    }
    printf("\n");
}

int main(){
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
            push(x);
        }
        else if(opt == 2) pop();
        else if(opt == 3) {
            if(empty()) printf("Queue rong!\n");
            else printf("Phan tu dau cua queue: %d\n", front());
        }
        else if(opt == 4) {
            printf("Kich thuoc queue: %d\n", size());
        }
        else if(opt == 5) {
            if(empty()) printf("Queue rong!\n");
            else printf("Queue khong rong!\n");
        }
        else if(opt == 6) {
            printf("Queue hien tai: ");
            duyet();
        }
        else if(opt == 0) break;
        else printf("Lua chon khong hop le!\n");
    }
    return 0;
}


