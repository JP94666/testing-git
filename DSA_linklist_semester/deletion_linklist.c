#include<stdio.h>
#include<stdlib.h>

struct node {
    int value;
    struct node * next;
};


void print(struct node* ptr){

    printf("%d %d %d %d",ptr->value,ptr->next->value,ptr->next->next->value,ptr->next->next->next->value);
    
}

void print1(struct node* ptr){

    while(ptr != NULL){
        
        printf("%d ",ptr->value);
        ptr= ptr->next;
    }
}




void node_deletion(struct node * ptr1,struct node* ptr){

    //ptr is pointer to the node you want to delete
    //ptr1 is pointer to the node just before the node you wanna delete  
    ptr1->next = ptr->next;

}















int main () {

    struct node * head;
    head = (struct node*)malloc(sizeof(struct node));
    head->value = 4;
    head->next = NULL;

    struct node * abhi;
    abhi = (struct node*)malloc(sizeof(struct node));
    abhi->value = 7;
    abhi->next = NULL;
    
    head->next= abhi;

    abhi = (struct node*)malloc(sizeof(struct node));
    abhi->value = 6;
    abhi->next = NULL;

    head->next->next = abhi;


    abhi = (struct node*)malloc(sizeof(struct node));
    abhi->value = 8;
    abhi->next= NULL;

    head->next->next->next = abhi;

 //   print(head);


    struct node * ptr ;
    ptr->value = 5;
    ptr->next = NULL;
    
    abhi->next = ptr ;
    
 //   print1(head);



    // printf("ent")


    node_deletion(head->next,head->next->next);

    print1(head);



    return 0;

}