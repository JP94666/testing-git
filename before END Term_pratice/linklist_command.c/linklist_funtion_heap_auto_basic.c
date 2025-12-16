#include<stdio.h>
#include<stdlib.h>
typedef struct nod{
    int value;
    struct nod* next;
}node;

void print_list(node * head){
    node * temp = head;
    while(temp != NULL){
        printf("%d - ",temp->value); 
        temp = temp->next;
    }
}

node* create_node(int data){
    node * result;
    result = malloc(sizeof(node));
    result->value = data;
    result->next = NULL;
    return result;
}

int main(){

    node* temp;
    node* head = NULL;
    
    for(int i = 0; i<25; i++){
       temp = create_node(i);
       temp->next = head ;
       head = temp;
   }
    
    print_list(head);

    return 0;
}