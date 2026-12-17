#include <stdio.h>
#include <stdlib.h>

struct sinhvien{
    char ten[100];
    double diem;
};

typedef struct sinhvien sinhvien;

struct node{
    sinhvien data;
    struct node *next;
};

typedef struct node node;

node *makeNode(sinhvien x){
    node *newNode = (node*)malloc(sizeof(node));
    newNode->data = x;
    newNode->next = NULL;
    return newNode;
}

void pushBack(node **head, sinhvien x){
    node *newNode = makeNode(x);
    if(*head == NULL) {
        *head = newNode;
        return;
    }
    node *tmp = *head;
    while(tmp->next != NULL){
        tmp = tmp->next;
    }
    tmp->next = newNode;
}

void duyet(node *head){
    if(head == NULL) return;
    while(head != NULL){
        printf("%s %.2lf\n", head->data.ten, head->data.diem);
        head = head->next;
    }
}

int my_strcmp(char *s1, char *s2){
    while(*s1 != '\0' && *s1 == *s2){
        s1++;
        s2++;
    }
    return *s1 - *s2;

}
void sapxep(node **head){
    for(node *i = *head; i->next != NULL; i = i->next){
        node *min = i;
        for(node *j = i->next; j != NULL; j = j->next){
            if(j->data.diem < min->data.diem) min = j;
            else if(j->data.diem == min->data.diem){
                if(my_strcmp(j->data.ten, min->data.ten) < 0) min = j;
            }
        }
        sinhvien t = i->data;
        i->data = min->data;
        min->data = t;

    }
}

sinhvien nhap(){
    sinhvien x;
    scanf("%s %lf", x.ten, &x.diem);
    return x;
}

int main(){
        node *head = NULL;
        printf("Nhap so luong sinh vien: ");
        int n; scanf("%d", &n);
        for(int i = 0; i < n; i++){
            sinhvien x = nhap();
            pushBack(&head, x);
        }
        duyet(head);
        printf("\n");
        sapxep(&head);
        duyet(head);  
}