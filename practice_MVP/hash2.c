#include<stdio.h>
#include<math.h>
#define SIZE 10

int indexing(int key){
    int index=key%SIZE;
    return index;
}

int probe(int* H, int key){
    int i=0;
    while(H[(indexing(key)+i)%SIZE]!=0){
        i++;
    }
    return (indexing(key)+i)%SIZE;
}

void insert(int* H,int key){
    int index= indexing(key);
    if(H[index]==0){
        H[index]=key;
    }
    else{
        index=probe(H,key);
        H[index]=key;
    }
}

void init(int* H){
    for(int i=0;i<SIZE;i++){
        H[i]=0;
    }
}

void displayhash(int* H){
    for(int i=0;i<SIZE;i++){
        printf("%d  %d\n", i, H[i]);
    }
}



int main(){

    int hash[10];
    init(hash);
    insert(hash,22);
    insert(hash,2342);
    insert(hash,1223);
    displayhash(hash);

    

    return 0;
}