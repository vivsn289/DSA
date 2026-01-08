#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct node{
    char L;
    struct node* prev;
    struct node* next;
};

void read(char x, struct node* p){
    struct node* t=p;
    struct node* temp=NULL;
    if(t->L=='-'){
        t->L= x;
    }
    else{
        while(t->next!=NULL){
            t=t->next;
        }
        temp=(struct node*)(malloc(sizeof(struct node)));
        temp->next=NULL;
        temp->L=x;
        temp->prev=t;
        t->next=temp;
        t=temp;
    }
}

int checker(struct node* p){
    struct node* last=p;
    while(last->next!=NULL){
        last=last->next;
    }
    struct node*t1=p;
    struct node*t2=last;
    while(t1->L!='c' || t2->L!='c'){
        if(t1->L != t2->L){
            return 0;
        }
        else{
            t1=t1->next;
            t2=t2->prev;
        }
    }
    return 1;
}
int main(){
    struct node* List=(struct node*)(malloc(sizeof(struct node)));
    List->L='-';
    List->prev=NULL;
    List->next=NULL;
    int n;
    char c;
    scanf(" %d", &n);
    for(int i=0;i<n;i++){
       scanf(" %c", &c);
       read(c,List); 
    }
    int res=checker(List);
    printf(" %d", res);

    return 0;
}