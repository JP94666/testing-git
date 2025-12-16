//BASICS OF STRUCTURE//

#include<stdio.h>


struct str1 {
    int op ;
    struct str1 * next;
};

typedef struct str1 node ;

void print_list(node * head){
 node * temporary = head ;
 
 while(temporary != NULL){
    printf("%d /t",temporary->op);
    temporary = temporary->next;
 }
}



int main (){
  
    node * head ;
    node n1, n2, n3;
    n1.op = 2 ;
    n2.op = 4 ; 
    n3.op = 8 ;
    // linking the nodes to make a linklist 
    // making n3 as first node // 
    n3.next= &n2;
    n2.next= &n1;
    n1.next= NULL;  // n3 node is connected to n2 anmd n2 node is connected to n1 node and finally noide n1 is the last node of linklist , so we did made it assigned to NULL //
    // n3->n2->n1  //
    head = &n3;

    node n4 ;
    n4.op = 97;
    n3.next = &n4;
    n4.next = &n2;
  
    print_list(head);

    return 0 ;
}