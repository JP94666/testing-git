#include<stdio.h>

typedef struct nod{
    int value;
    struct nod* next;  /* ||IMP||-> just telling the complier that
     i will store address of a struture object 'node' , in this next pointer*/
}node;

void print_list(node * head){
    node * temp = head;
    while(temp != NULL){
        printf("%d -\n",temp->value);  // temp->value = (*temp).value 
        printf("%d\n",temp->next);
        temp = temp->next;
    }
}

int main(){

    node n1,n2,n3; /* memory assigned in stack  , may be like two block of for one strucuture
      and one may contain int value  and other having address of other strcture of this type*/
    node * head;

    n1.value=46; 
    n2.value=57;
    n3.value=65;

    head = &n1;
    n1.next = &n2;
    n2.next = &n3;
    n3.next = NULL;
    print_list(head);
    return 0;
}
 