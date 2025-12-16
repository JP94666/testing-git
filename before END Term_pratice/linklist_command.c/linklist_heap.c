#include<stdio.h>

typedef struct nod{
    int value;
    struct nod* next;
}node;

void print_list(node * head){
    node * temp = head;
    while(temp != NULL){
        printf("%d - ",temp->value);  // temp->value = (*temp).value  // dereferencing temp pointer by *
        printf("%d  \n",temp->next);
        temp = temp->next;
    }
}

int main(){

    node *n1,n2,n3; 
    node * head;

    n1 = malloc(sizeof(node));

    n1->value = 72; // in heap

    n2.value=57;  // in stack
    n3.value=65;  // in stack

    head = n1; // both are pointers 
    n1->next = &n2;  /*n2 is node itself    ,  so &n2 gives address of it ,

    but n1 is pointer , it is addresss itself , we access elements by -> operator*/
    
    n2.next = &n3;
    n3.next = NULL;

    print_list(head);

    return 0;
    /* stack memor gets destroed after program is over ,, here  n1->next  will still have 
    that address of n2 in its heap memory  , and we know that adddress is not ahving that thing now
    as stack memory for reason*/
}
 