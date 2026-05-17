#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define INIT_CAP 100 //This is the max-heap capacity assumed, set initially

// Structure holding the heap

typedef struct {
    int *data;   //pointer to the array
    unsigned int size; //unsigned int, should be non-negative integer
    unsigned int cap; //capacity
} MaxHeap;   

/* Heap API: implement the functions below main where mentioned */

void heap_init(MaxHeap *h);
void heap_free(MaxHeap *h);
void heap_push(MaxHeap *h, int x);
int heap_top(MaxHeap *h, int *out);     // returns 1 if present, 0 if empty. Stores result in out
int heap_pop(MaxHeap *h, int *out);     //  returns 1 if popped, 0 if empty. Stores result in out
void heap_clear(MaxHeap *h);
int parent(int i);
int left(int i);
int right(int i);


/* helper parsing */
void strtoupper(char *s);


/* DO NOT MODIFY MAIN */
int main(void) {
    MaxHeap heap;
    heap_init(&heap);

    char line[256];
    while (fgets(line, sizeof(line), stdin)) {
        // trim leading spaces
        char *p = line;
        while (*p && isspace((unsigned char)*p)) p++;
        if (*p == '\0' || *p == '\n') continue; // blank line

        // parse command (tokenize)
        char cmd[32];
        if (sscanf(p, "%31s", cmd) != 1) continue;
        strtoupper(cmd);

        if (strcmp(cmd, "INSERT") == 0) {
            int x;
            if (sscanf(p + strlen(cmd), "%d", &x) == 1) {
                heap_push(&heap, x);
            } else {
                // malformed: skip
            }
        } else if (strcmp(cmd, "GET_MAX") == 0) {
            int v;
            if (heap_top(&heap, &v)) printf("%d\n", v);
            else printf("EMPTY\n");
        } else if (strcmp(cmd, "EXTRACT_MAX") == 0) {
            int v;
            if (heap_pop(&heap, &v)) printf("%d\n", v);
            else printf("EMPTY\n");
        } else if (strcmp(cmd, "SIZE") == 0) {
            printf("%u\n", heap.size);
        } else if (strcmp(cmd, "CLEAR") == 0) {
            heap_clear(&heap);
        } else if (strcmp(cmd, "END") == 0) {
            break;
        } else {
            // unknown command: skip
        }
    }

    heap_free(&heap);
    return 0;
}


void strtoupper(char *s) {
    for (; *s; ++s) *s = (char)toupper((unsigned char)*s);
}

void heap_init(MaxHeap *h) {
    h->cap = INIT_CAP;
    h->size = 0;
    h->data = malloc(h->cap  * sizeof(int));
    if (!h->data) { perror("malloc"); exit(EXIT_FAILURE); }
}

void heap_free(MaxHeap *h) {
    free(h->data);
    h->data = NULL;
    h->size = h->cap = 0;
}

void heap_clear(MaxHeap *h) {
    h->size = 0; // keep capacity
}


/* ---------- ADD FUNCTIONS BELOW THIS LINE TO IMPLEMENT PUSH, POP, TOP---------- */
int parent(int i){
    return i/2;
}

int left(int i){
    return 2*i;
}

int right(int i){
    return 2*i + 1;
}

void heap_push(MaxHeap *h, int x){

    int val=x;
    int index=h->size +1;
    h->data[index]=0;
    int temp=0;

    while(index>=1 && (h->data)[parent(index)]<val){
        (h->data)[index]=(h->data)[parent(index)];
        index=parent(index);
    }
    (h->data)[index]=val;  
    h->size++;  
}

int heap_top(MaxHeap *h, int *out){
    if(h->size ==0){
        return 0;
    }
    else{
        *out = h->data[1];
        return 1;
    }
}

int heap_pop(MaxHeap *h, int *out){
    if(h->size ==0){
        return 0;
    }
    *out=h->data[1];
    h->data[1]=h->data[h->size];
    int index=1;
    int temp=0;
    h->size--;



    while(index<h->size){
            if(left(index)<h->size && right(index)<h->size && h->data[index]>h->data[left(index)] && h->data[index]>h->data[right(index)]){
        return 1;
    }
        else if(left(index)<h->size && right(index)<h->size && h->data[left(index)]>h->data[right(index)]){
            temp=h->data[left(index)];
            h->data[left(index)]=h->data[index];
            index=left(index);
        }
        else if(left(index)<h->size && right(index)<h->size && h->data[left(index)]<h->data[right(index)] ){
            temp=h->data[right(index)];
            h->data[right(index)]=h->data[index];
            index=right(index);

        }
    }
}










/* To implement:
   - heap_push: insert x, sift-up
   - heap_top: return top element (without removing)
   - heap_pop: remove top, sift-down, return value
   - BONUS: implement dynamic resizing in insert when size == cap (double the capacity). Set INIT CAP to a smaller number to start in this case.
*/



