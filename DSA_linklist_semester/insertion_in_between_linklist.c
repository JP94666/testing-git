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

 ///   print(head);




    struct node * ptr ;
    ptr->value = 5;
    ptr->next = NULL;
    
 //   insertion in between the linklist  

    ptr->next = head->next->next;
    head->next->next= ptr ;
    


    print1(head);

    return 0;

}