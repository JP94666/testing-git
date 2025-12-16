/*

struct node {
        int data;
        struct node* next;
};



#include<stdio.h>
int main(){
   




}
*/

/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include<stdio.h>
#include<stdlib.h>

struct node {
    int data ; 
    struct node *next;
};

//first function : for formation
struct node* linklist_formation(struct node*ptr){

    int z;
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    printf("enter the data value for Node: \n");
    scanf("%d",&z);
     ptr->data = z;
     ptr->next = NULL ;
     return ptr;

}

struct node *head=NULL;

//second function : 

struct node * initial_link(struct node *temp, int value)
{
    
    struct node *temp=(struct node *) malloc(sizeof(struct node));
      if(head==NULL)
 {
     Printf("Link List is empty\n");
     head->data=value;
     head->next=NULL;
 
     
 }
 
 else
 {
     temp->data=value;
     temp->next=NULL;
     head->next=temp;
  }
 

     //current->data = value ;
     //current->next = NULL ;
     current
     return current;
    }
    
 

int main (){

   struct node *head = (struct node *)malloc(sizeof(struct node));

    //head->data = 3;
    //head->next = NULL;

    struct node *ptr2 = (struct node *)malloc(sizeof(struct node));
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    struct node *current = (struct node *)malloc(sizeof(struct node));
    int value;
    printf("enter the value of node\n");
    scanf("%d",&value);

    head = initial_link(*head, value);
    //head->next = ptr;
    //temp=head;


    /*
    while(temp!=NULL)
    {
        printf("%d\t", temp->data);
        temp=temp->next;
    }*/


    //same
    int value;
    printf("enter the value of node\n");
    scanf("%d",&value);

    current = linklist_formation(*current);
    //
    head->next = current;
    
    current->next = NULL;
    
        for (int i = 0; i < n; i++ ){

            if (i == 0 )
            {
            ptr = linklist_formation(*ptr);
            }
          

            if(current->next==NULL){
                current->next = ptr;
            }

            else{
            
            ptr2 = linklist_formation(*ptr2);
            ptr->next = ptr2;
            ptr2 
            }




            int value;
            printf("enter the value of node\n");
            scanf("%d",&value);

             





        }

