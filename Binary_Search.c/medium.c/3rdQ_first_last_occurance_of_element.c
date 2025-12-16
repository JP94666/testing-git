#include<stdio.h>
// here n = number of elements in array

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
        else if (arr[mid]=target)
        {
          return mid;  
        }
    }
    return -1;
}

int main(){
    int arr[]={3,5,8,10,16,17,19};
    int n = sizeof(arr)/sizeof(int);
    int first_occurance , last_occurance;
    int q=8;
    first_occurance = finds_element_index(arr,8,n);
    last_occurance = n-((finds_element_index(arr,8,n))+1);

    printf("The firstoccurance and lastoccurance index of element %d is %d , %d   ,. respectively",q,first_occurance,last_occurance);

    return 0 ;
}