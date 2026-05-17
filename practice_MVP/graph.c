#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct qnode{
    int val;
    struct qnode* next;
};

struct queue{
    struct qnode* front;
    struct qnode* rear;
};

void init(struct queue* q){
    q->front=NULL;
    q->rear=NULL;
}
void enqueue(struct queue* q,int val){
    struct qnode* t=NULL;
    if(q->rear==NULL){
        t=(struct qnode*)(malloc(sizeof(struct qnode)));
        t->val=val;
        t->next=NULL;
        q->front=t;
        q->rear=t;        
    }
    else{
        t=(struct qnode*)(malloc(sizeof(struct qnode)));
        t->val=val;
        t->next=NULL;
        (q->rear)->next=t;
        q->rear=t;   

    }
}

int dequeue(struct queue* q){
    int ret=(q->front)->val;
    struct qnode* temp=q->front;
    q->front=(q->front)->next;
    free(temp);
    if(q->front==NULL){
        q->rear=NULL;
    }
    return ret;
}
int isEmpty(struct queue* q){
    return q->rear==NULL;
}

int* BFS_parent(int n, int A[n][n],int s){
    int *par=(int*)(malloc(sizeof(int)*n));
    par[s-1]=-1;
    int *visited=(int*)(malloc(sizeof(int)*n));
    for(int i=0;i<n;i++){
        visited[i]=0;
    }
    visited[s-1]=1;
    struct queue* q=malloc(sizeof(struct queue));
    init(q);
    enqueue(q,s-1);
    while(!isEmpty(q)){
        int u=dequeue(q);
        for(int i=0;i<n;i++){
            if(A[u][i]==1 && visited[i]==0){
                visited[i]=1;
                par[i]=u+1;
                enqueue(q,i);
            }
        }
    }
    return par;
}