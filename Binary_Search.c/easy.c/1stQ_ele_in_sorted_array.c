#include<stdio.h>

// int target;
int finds_element_index(int arr[],int target,int n){
    int mid,st=0,end=n-1;

    while(st<=end){

        mid = (st)+(end-st)/2;

        if(arr[mid]<target){
            st = mid+1;
        }
        else if (arr[mid]>target){
            end = mid-1; 
        }
        else if (arr[mid]==target)
        {
          return mid;  
        }
    }
    return -1;
}

int main(){
    int arr[]={2,6,9,13,17,19,25,27};
    int tar = 17;
    int n = sizeof(arr)/sizeof(int);
    
    int index = finds_element_index(arr,tar,n);

    if(index != -1){
        printf("the index of target element is : %d\n",index);
    }
    else{
        printf("element doesn't exist in given array"); 
    }
    return 0;
}