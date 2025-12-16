#include<stdio.h>
void swap(int arr[],int k){
    int t = arr[k];
    arr[k] = arr[k+1];
    arr[k+1] = t;
}

void bubble_sort(int arr[],int n){
    // isswapped = false;
    for (int i = 0; i < n; i++)
    { 
        //if(!isswapped){
     for (int j = 0; j < n-1; j++)
     {
        if(arr[j]>arr[j+1]){
            swap(arr,j);
        }
        //}
     }  
    }
}

int main(){
    int arr[] = {4,7,4,2,5,1};
    int n = 6;
    bubble_sort(arr,n);
    
    for (int i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);    
    }
    return 0 ;
}