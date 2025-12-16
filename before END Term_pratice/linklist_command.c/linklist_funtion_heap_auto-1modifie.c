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

// to make our for loop work less mannual -> this below twwo function!!
node * insert_at_head_and_shift_head(node *head, node * node_to_insert){ //node_to_insert is new node
    node_to_insert->next = head;
    return node_to_insert;
}

void insert_at_head_then_shift_head_here_function(node ** head_address , node * node_to_insert){
    node_to_insert->next = *head_address; 
    *head_address = node_to_insert;
}
/* unwrap head_address and gives value at that address , like (*237584638) means 
value at 237584638 address (head_address) and that is (value)address of head node */

// to find a specific node ->

node * find_node(node* head,int data){
    node * temp = head;
    while(temp != NULL){
        if(temp->value == data) return temp;
        temp = temp->next;
    }
    return NULL;
}

void insert_after_node(node * insert_after, node* new_node){
    new_node->next = insert_after->next;
    insert_after->next = new_node; 
 // MOST IMP POINT // new_node is pointer to node and now insert_after's ptr is this pointer, both become same now
}

// main starts here !

int main(){

    node* temp;
    node* head = NULL;

/*  1 one way to do reduce typing in for loop
    for(int i = 0; i<25; i++){
       temp = create_node(i);
       head = insert_at_head_and_shift_head(head,temp);
   }
                         
    this typing :                                                      
     for(int i = 0; i<25; i++){
       temp = create_node(i);
       temp->next = head ;    this
       head = temp;           this
   }
    stil we didnt had efficient solution , so other method using Pointer to th Pointer
    we will make a new fucntion */

    for(int i = 0; i<25; i++){
        temp = create_node(i);
        insert_at_head_then_shift_head_here_function(&head,temp);
    }
     
    temp = find_node(head,18);
    printf("%d\n",temp->value);
    print_list(head);

    return 0;
}