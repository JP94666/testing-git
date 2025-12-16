#include<stdio.h>
#include<stdlib.h>

typedef struct node{

    int value;
    struct node* next;
}node; 

node* top = NULL;
node* temp = NULL;

void cnode(int i){
    node* new = (node*)malloc(sizeof(node));
    new->value =  i;
    new->next = NULL;
    if(top == NULL){
        top = new;
    }
    if(temp != NULL){
        temp->next = new;
    }
    temp = new;
}

void print(){
    node* t = top;
    while(t!=NULL){
        printf("%d ",t->value);
        t = t->next;
    }
}

void cnodes(){
    int j;
    scanf("%d",&j);
    for(int j1 = 0; j1<j ; j1++){
        int i;
        scanf("%d",&i);
        cnode(i);
    }
}

int main(){
    cnodes();
    print();
}