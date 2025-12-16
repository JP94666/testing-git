#include<stdio.h>

int main(){

    char name[10] ;
    fgets(name,10,stdin);
    printf("%s",name); 
                       /* not name[10] , as it means charcter from name array of index 10 ,
                       %s means full string , so here we provide pointer to first element of name array ,
                       then it auto access all*/


    return 0;
}
