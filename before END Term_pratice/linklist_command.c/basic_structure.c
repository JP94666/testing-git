#include<stdio.h>

typedef struct nod{
    int value;
    struct nod* next;
}node;

int main(){

    node n1,n2,n3;

    n1.value=46;
    n2.value=57;
    n3.value=65;

    n1.next = &n2;
    n2.next = &n3;
    n3.next = NULL;

    return 0;
}
