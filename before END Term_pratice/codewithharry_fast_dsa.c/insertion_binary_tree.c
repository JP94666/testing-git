#include<stdio.h>
#include<stdlib.h>
typedef struct trnode{
    int value;
    struct trnode * left;
    struct trnode * right;
}treenode;


treenode * create_trnode(int data){
    treenode * result ; 
    result = malloc(sizeof(treenode)); 
     /* ||IMP||-> result pointer , points to heap location 
    , where memory is assigned to a structure , treenode!!*/

    result->value = data;
    result->left = NULL;
    result->right = NULL;
    return result ; // this pointer is returned , as return type is treenode* type, points to treenode structure!!
}


// for traversal 

void print_tree_rec(treenode * root){
    treenode * temp = root;
    //terminator
    if(root == NULL){
        printf("---<empty>---\n");
        return ;
    }

    printf("%d\n",temp->value); // main printing happens here , like in all func calls , (recursion)
    
    printf("left value-> ");
    print_tree_rec(temp->left);
    printf("right value-> ");
    print_tree_rec(temp->right);

}


treenode * search(treenode* root, int key){
    if(root == NULL){return NULL;}
    if(root->value == key){return root;}
    else if(key < root->value ){
        return search(root->left , key);
    }
    else if(key > root->value){
        return search(root->right , key);
    }
}

treenode * search_iter(treenode* root, int key){
   
    while(root != NULL){ 
    if(key == root->value){
        return root ;}
    else if(key < root->value){
        root = root->left;}
    else if (key > root->value){
        root = root->right;}
    }   
    return NULL; 
}

treenode* insert_node(treenode * root ,int key){
    treenode * prev = NULL;
    treenode * new = create_trnode(key);

    if(root == NULL){
        root->value = key ;
        return root;
    }

    while(root != NULL){
    prev = root;
    if (root->value == key){
        return NULL;
    }
    else if(key < root->value){
        root = root->left;
    }
    else if(key > root->value){
        root = root->right;} 
    }

    if (prev->value > key){
        prev->left = new;
    }
    else if(prev->value< key){
        prev->right = new;
    }

    return new;
}

treenode * deletion(treenode * root , int key){
    
}

int main(){
    
    treenode *root,*t1 ,*t2,*t3,*t4,*t5;
 
    t1 = create_trnode(4);
    t2 = create_trnode(7);
    t3 = create_trnode(1);
    t4 = create_trnode(3);
    t5 = create_trnode(8);

    t1->left = t2;
    t1->right = t3;
    t3->left = t4;
    t3->right = t5;

    root = t1; 

    treenode* y = search_iter(root,3);
    printf("%d",y->value);
    

      /*
          4
         / \
        7   1
           / \
          3   8
          
    This is the Tree
*/
    return 0;
}