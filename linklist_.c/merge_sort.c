#include<stdio.h>

void Quick_sort(int arr[],int left,int right){
int pivot = arr[left];
int i = left+1;
int j = right;
if(right==left) return;
while(i<j){
    while(arr[i]<=arr[left]){
        i++;
    }
    while(arr[j]>arr[right]){
        j--;
    }
    swap(arr[i],arr[j]);
}
int ind = j;
swap(arr[j],arr[left]);
Quick_sort(arr,left,ind-1);
Quick_sort(arr,ind+1,right);
}