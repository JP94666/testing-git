#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};

int main(){
    // int a = 5;
    // printf("%d\n",&a);
    struct node * head;
    head = malloc(sizeof(struct node));

    // (*head).data = 1; 
    // (*head).next = NULL;
    // printf("%d\n",(*head).data);
    // printf("%p\n",head->next);

    // head->data = 7;
    // printf("%d\n",head->data);

    // head->next=&a;
    // printf("%d\n",head->next);

    head->data = 7;
    head->next = NULL;


    struct node * second;
    second = malloc(sizeof(struct node));
 
    second->data = 4;
    second->next = NULL;
    printf("%d\n",second);

    head->next = second;
    printf("%d\n",head->next);

    return 0;
}
