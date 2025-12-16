#include<stdio.h>

typedef struct trnode{
    int value;
    struct trnode * left;
    struct trnode * right;
}treenode;


int main(){
    
    treenode *t1 ,t2,t3,t4,t5;

    t1 = malloc(sizeof(treenode)); // returns a void pointer to the treenode structure
    t1->value = 45;
    t1->left = &t2;
    t1->right = &t3;

    t2.value = 11;
    t3.value = 15;
    t4.value = 10;
    t5.value = 9;

    t3.left= &t4;
    t3.right= &t5;
/*
          4
         / \
        11 15
           / \
          10  9
          
    This is the Tree
*/
    return 0;
}