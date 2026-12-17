#include <stdio.h>
#include <stdlib.h>

int n = 0;
int stk[10001];

void push(int x) {
    stk[n++] = x;
}

void pop(){
    if(n >= 1) --n;
}

int top(){
    return stk[n-1];
}

int size(){
    return n;
}

int main(){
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
            push(x);
        }
        else if(opt == 2) pop();
        else if(opt == 3) {
            if(size() == 0) printf("Stack rong!\n");
            else printf("Phan tu dinh cua stack: %d\n", top());
        }
        else if(opt == 4) {
            printf("Kich thuoc stack: %d\n", size());
        }
        else if(opt == 0) break;
        else printf("Lua chon khong hop le!\n");
    }
}

