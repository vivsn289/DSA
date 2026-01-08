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

struct stack{
    int top;
    int size;
    int* arr;
};

void push(struct stack* s, int x){
    if(s->top==s->size-1){
        printf("stack overflow");
    }
    else{
        (s->top)++;
        (s->arr)[s->top]=x;
    }
}

int pop(struct stack* s){
    if(s->top==-1){
        printf("stack underflow");
    }
    else{
        int x=(s->arr)[(s->top)];
        s->top--;
        return x;
    }
}

void insert(struct bnode** root,int x){
    struct bnode*temp, *t;
    t=*root;
    temp=NULL;
    if((*root)==NULL){
        temp=(struct bnode*)(malloc(sizeof(struct bnode)));
        temp->lchild=NULL;
        temp->rchild=NULL;
        temp->val=x;
        *root=temp;
    }
    else{
        if(x<(*root)->val){
            insert(&((*root)->lchild),x);
        }
        else{
            insert(&((*root)->rchild),x);
        }
    }
}

void inorder(struct bnode* root){
    if(root==NULL){
        return;
    }
    else{
        inorder(root->lchild);
        printf("%d ",root->val);
        inorder(root->rchild);
    }
}

void inorderstore(struct bnode* root,int* arr,int *index){
    if(root==NULL){
        return;
    }
    else{
        inorderstore(root->lchild, arr, index);
        arr[*index]=root->val;
        (*index)++;
        inorderstore(root->rchild,arr,index);
    }

}

int main(){
    struct bnode* bst=NULL;

    int array[6]={1,2,3,67,87,5};
    for(int i=0;i<6;i++){
        insert(&bst,array[i]);
    }

    inorder(bst);
    int index=0;
    int arr[6];
    inorderstore(bst,arr,&index);
    for(int i=0;i<6;i++){
        printf("%d ",arr[i]);
    }



    return 0;
}