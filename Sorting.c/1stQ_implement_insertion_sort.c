#include<stdio.h>

void insertion_sort(int arr[],int n){
    int current,prev;
    for (int i = 1; i < n; i++)
    {   current = arr[i];
        prev = i-1; 
        while (prev>=0 && arr[prev]>current)
        {
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1] = current;
    }
}

int main(){
    int arr[] = {4,7,2,5,1};
    int n = 5;
    insertion_sort(arr,n);
    
    for (int i = 0; i < 5; i++)
    {
        printf("%d ",arr[i]);    
    }
    return 0 ;
}