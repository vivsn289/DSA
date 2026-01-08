#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct stack{
    int top;
    int maxsize=100;
    char* val;
}
void init(struct stack* s){
    s->top=-1;
    s->val=(char*)(malloc(sizeof(char)*(s->maxsize)));

}

void push(struct stack* s, char x){
    if(s->top==s->maxsize-1){
        return;
    }
    else{
        s->top++;
        s->val[s->top]=x;
    }
}

char pop(struct stack* s){
    if(s->top==-1){
        return -1
    }
    else{
        char x=s->val[s->top];
        s->top--;
        return x;
    }
}

int isOperand(char s){
    if(s=='+' || s=='/' || s=='*' || s=='-'){
        return 0;
    }
    else{
        return 1;
    }
}

int pre(char s){
    if(s=='*' || s=='/'){
        return 2;
    }
    else if( s=='+' || s=='-'){
        return 1;
    }
    return 0;
}
char* convpost(char* s){
    int n=strlen(s);
    char* postfix=(char*)(malloc(sizeof(char)*n));
    int j=0;
    struct stack st;
    init(&s);
    for(int i=0;i<n;i++){
        if(isOperand(s[i])){
            postfix[j]=s[i];
            j++;
        }
        else{
            if(st->top==-1){
                push(&st,s[i])
            }
            else{
                char new=pop(&s);
                if(pre(s[i])>pre(new)){
                    push(&st,new);
                    push(&st,s[i]);
                }
                else{
                    while(st->top!=-1){
                        postfix[j]=pop(&st);
                        j++
                    }
                    push(&st,s[i]);
                }
            }

        }
    }
    
}


int main(){

    return 0;
}

