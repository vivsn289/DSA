#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct node{
    int val;
    struct node* next;
};

void sortedinsert(struct node** nod,int x){
    struct node* t=*nod;
    struct node* temp=(struct node*)(malloc(sizeof(struct node)));
    temp->val=x;
    temp->next=NULL;
    if(*nod==NULL){
        *nod=temp;
    }
    else{
        while((t->next!=NULL)&&(t->next)->val<x){
            t=t->next;
        }
        temp->next=t->next;
        t->next=temp;
        t=temp;
    }
}

int main(){
    struct node* H[10];
    for(int i=0;i<10;i++){
        H[i]=NULL;
    }
    int A[7]={1,35,24,22,36,6,78};
    int j=0;
    for(int i=0;i<7;i++){
        j=A[i]%10;
        sortedinsert(&H[j],A[i]);
    }


    return 0;
}