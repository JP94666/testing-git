#include<stdio.h>
#include<string.h>

struct stru1{
    char name[10];  // string
    int age;
};

typedef struct stru1 human;

int main(){
    
    human op={"",0};
    
    strcpy(op.name,"jopnk");
    op.age= 19;
 


    return 0;
}

