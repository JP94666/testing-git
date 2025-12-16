#include<stdio.h>
#include<stdlib.h>
typedef struct nod{
    int value;
    struct nod* next;
}node;

void print_list(node * head){
    node * temp = head;
    while(temp != NULL){
        printf("%d - ",temp->value);  // temp->value = (*temp).value 
                                     //printf("%d  \n",temp->next);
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
    node* head;
    
    temp = create_node(56);
    head = temp;
    temp = create_node(98);
    temp->next = head;
    head = temp;
    temp = create_node(73);
    temp->next = head;
    head = temp;
    print_list(head);

    return 0;
}