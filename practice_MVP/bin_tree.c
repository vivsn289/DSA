#include <stdio.h>
#include <stdlib.h>

struct bnode{
    struct bnode* lchild;
    struct bnode* rchild;
    int val;
};

struct qnode{
  struct bnode* inp;
  struct qnode* next;  
};

struct queue{
    struct qnode* first;
    struct qnode* last;
};

void init(struct queue* q){
    q->first=NULL;
    q->last=NULL;
}
void enqueue(struct queue* q,struct bnode* b){
    struct qnode* temp;
    if(q->first==NULL){
        temp=(struct qnode*)(malloc(sizeof(struct qnode)));
        temp->next=NULL;
        temp->inp=b;
        q->first=temp;
        q->last=temp;
        }
    else{
        temp=(struct qnode*)(malloc(sizeof(struct qnode)));
        temp->next=NULL;
        (q->last)->next=temp;
        (q->last)=temp;
        (q->last)->inp=b;
    }
}

struct bnode* dequeue(struct queue* q){
       if (q->first == NULL)
        return NULL;    
    struct qnode* temp= q->first;
    struct bnode* b=(q->first)->inp;
    if(q->first==q->last){
        q->first=NULL;
        q->last=NULL;
        free(temp);
    }
    else{

    q->first=(q->first)->next;
    free(temp);    
    }
    return b;
}

int isEmpty(struct queue* q){
return (q->first == NULL);
}

void create_tree(struct bnode* root){
    struct bnode* temp,*t;
    t=root;
    int resp;
    struct queue q;
    init(&q);
    enqueue(&q,root);
    while(!isEmpty(&q)){
        t=dequeue(&q);
        printf("is lchild present?\n");
        scanf("%d", &resp);
        if(resp!=-1){
            temp=(struct bnode*)(malloc(sizeof(struct bnode)));
            temp->lchild=NULL;
            temp->rchild=NULL;
            printf("pls enter value\n");
            scanf("%d", &(temp->val));
            t->lchild=temp;
            enqueue(&q,temp);
        }
        printf("is rchild present?\n");
        scanf("%d", &resp);
        if(resp!=-1){
            temp=(struct bnode*)(malloc(sizeof(struct bnode)));
            temp->lchild=NULL;
            temp->rchild=NULL;
            printf("pls enter value\n");
            scanf("%d", &(temp->val));
            t->rchild=temp;
            enqueue(&q,temp);
        }


    }
}

void levelorderit(struct bnode* root){
    struct queue q;
    init(&q);
    enqueue(&q,root);
    printf("%d ", root->val);
    while(!(isEmpty(&q))){
        root=dequeue(&q);
        if(root->lchild){
            printf("%d ",(root->lchild)->val);
            enqueue(&q,root->lchild);
        }
        if(root->rchild){
            printf("%d ",(root->rchild)->val);
            enqueue(&q,root->rchild);
        }
    }
}

int main(){
    struct bnode* root=(struct bnode*)(malloc(sizeof(struct bnode)));
    printf("Enter root value: ");
scanf("%d", &(root->val));
root->lchild = root->rchild = NULL;

    create_tree(root);
    levelorderit(root);

    return 0;
}