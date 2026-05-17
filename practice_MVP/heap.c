#include<stdio.h>
#include<math.h>
#include<stdlib.h>

struct heap{
    int* A;
    int size;
    int cap;
};

int parent(int i){
    return i/2;
}

int left(int i){
    return 2*i;
}
int right(int i){
    return 2*i+1;
}

void init_heap(struct heap* h,int cap){
    h->cap=cap;
    h->A=(int*)(malloc(sizeof(int)*((h->cap)+1)));
    h->size=0;
    h->A[0]=-1;
}

void newh(struct heap* h){
    if(h->size==h->cap+1){
        h->A=(int*)(realloc(h->A,sizeof(int)*(2*h->cap+2)));
        h->cap=2*(h->cap);
    }
    else{
        return;
    }

}

void insert(struct heap* h, int x){
    newh(h);
    int temp=x;
    if(h->size==0){
        h->size++;
        h->A[1]=x;
    }
    else{
        h->size++;
        h->A[h->size]=x;
        int index=h->size;
        while(index>1 && h->A[index]>h->A[parent(index)]){
            temp=h->A[index];
            h->A[index]=h->A[parent(index)];
            h->A[parent(index)]=temp;
            index=parent(index);
        }
    }
    
}

int returnMax(struct heap* h){
    int ret=h->A[1];
    h->A[1]=h->A[h->size];
    h->size--;
    int index=1;
    while(left(index)<=h->size){
        int largest;
        if(right(index)<=h->size){
            if(h->A[left(index)<h->A[right(index)]]){
                largest=right(index);
            }
            else{
                largest=left(index);
            }
            if(h->A[largest]>h->A[index]){
                int temp=h->A[index];
                h->A[index]=h->A[largest];
                h->A[largest]=temp;
                index=largest;
            }
            else{
                break;
            }
        }
        else{
            if(h->A[index]<h->A[left(index)]){
                int temp=h->A[index];
                h->A[index]=h->A[left(index)];
                h->A[left(index)]=temp;
                index=left(index);
    
            }
            else break;
        }

    }

    return ret;
}

void print(int* A, int n){
    for(int i=0;i<n;i++){
        printf("%d ", A[i]);
    }
}

int main(){

    int A[8]={1,4,13,23,45,67,33,68};

    
    insert(A,8);
    //delete(A,7);
    print(A,8);

    return 0;

}