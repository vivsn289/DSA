#include <stdio.h>
#include <stdlib.h>
 struct node{
    int val;
    struct node* next;
    struct node* prev;
 };

 void read(struct node* p,int x){
    struct node* t, *temp;
    t=p;
    if(p->val==-1){
        p->val=x;
    }
    else{
        while(t->next!=NULL){
            t=t->next;
        }
        temp=(struct node*)(malloc(sizeof(struct node)));
        temp->val=x;
        temp->next=0;
        temp->prev=t;
        t=temp;
    }
 }

 void insort(struct node* p){
    struct node* t, *t1;
    int s;
    t=p;
    t1=p;
    t=t->next;
    while(t!=NULL){
        t1=t;
        while(t1->prev != NULL && t1->val < t1->prev->val){
            s=t1->val;
            t1->val=t1->prev->val;
            t1->prev->val=s;
            t1=t1->prev;
        }
        
        t=t->next;     

        
    }
 }

int main(){
    struct node* Head=(struct node*)(malloc(sizeof(struct node)));
    Head->val=-1;
    Head->prev=NULL;
    Head->next=NULL;
    return 0;
}