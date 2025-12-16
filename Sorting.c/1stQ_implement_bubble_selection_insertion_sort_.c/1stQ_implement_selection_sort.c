#include<stdio.h>

void swap(int arr[],int k,int p){
    int t = arr[k];
    arr[k] = arr[p];
    arr[p] = t;
}

void selection_sort(int arr[],int n){
    int smallindex;
    for (int i = 0; i < n-1 ; i++)
    {
        smallindex = i;
        for (int j = i+1; j <n ; j++)
        {
        if (arr[j]<arr[smallindex])
        {
            smallindex=j;}        
        }
        swap(arr,smallindex,i);
    }
}

int main(){
    int n = 5;
    int arr[] = {4,2,5,1,3};
    selection_sort(arr,n);

    for (int i = 0; i < 5; i++)
    {
        printf("%d ",arr[i]);    
    }

    return 0 ;
}