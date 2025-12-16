#include<stdio.h>

int main(){
    char name[20]={""};
    int age = 0;
    char user_feels[30];
    printf("hello , how are you \n");
    fgets(user_feels,30,stdin);
    printf("oh wow , lets first get to introduction, i am computer , now your turn \n");
    printf("tell me your name and age one by one \nfrom here->");
    fgets(name,20,stdin);

    printf("nice name :], now we go for age \nhere->");
    scanf("%d",&age);
    printf("oh cool ,you are %d years old , and having name %s ,btw nice name\n",age,name);
    
    printf("it was pleasure to serve you :)");
    return 0;
}